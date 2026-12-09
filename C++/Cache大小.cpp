#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <time.h>
#define ACCESS_COUNT 100000000

// Xorshift 随机数生成器（返回 0 ~ 2^32-1）
static unsigned int xorshift_state = 1;
unsigned int xorshift32() {
    xorshift_state ^= (xorshift_state << 13);
    xorshift_state ^= (xorshift_state >> 17);
    xorshift_state ^= (xorshift_state << 5);
    return xorshift_state;
}

int main() {
    // 新增：绑定当前线程到CPU核心0，消除内核切换干扰
    HANDLE hThread = GetCurrentThread();
    DWORD_PTR oldAffinity = SetThreadAffinityMask(hThread, 1ULL << 0);
    if (oldAffinity == 0) {
        printf("线程绑定CPU核心失败，不影响程序运行，但拐点可能不明显\n");
    }

    int *arr, *idx;
    size_t size, elements, i;
    volatile long long sum = 0;
    LARGE_INTEGER freq, start, end;
    QueryPerformanceFrequency(&freq);
    printf("Size(KB)\tAvgTime(ns/access)\n");
    xorshift_state = (unsigned int)time(NULL);

    for (size = 1; size <= 64 * 1024; size *= 2) {
        elements = (size * 1024) / sizeof(int);
        arr = (int*)malloc(elements * sizeof(int));
        if (!arr) continue;
        for (i = 0; i < elements; i++) arr[i] = i;

        idx = (int*)malloc(ACCESS_COUNT * sizeof(int));
        if (!idx) { free(arr); continue; }
        for (i = 0; i < ACCESS_COUNT; i++) {
            idx[i] = xorshift32() % elements;
        }

        QueryPerformanceCounter(&start);
        for (i = 0; i < ACCESS_COUNT; i++) {
            sum += arr[idx[i]];
        }
        QueryPerformanceCounter(&end);

        double elapsed_sec = (double)(end.QuadPart - start.QuadPart) / freq.QuadPart;
        double result = (elapsed_sec / ACCESS_COUNT) * 1e9;
        printf("%zu\t\t%.2f\n", size, result);

        free(arr);
        free(idx);
    }

    // 恢复线程原有CPU亲和性
    SetThreadAffinityMask(hThread, oldAffinity);
    printf("Sum = %lld\n", sum);
    return 0;
}
