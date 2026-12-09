#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
int main() {
    const size_t ARRAY_SIZE = 10 * 1024 * 1024; // 10 MB
    char* big_array = (char*)malloc(ARRAY_SIZE);
    if (!big_array) {
        printf("内存分配失败\n");
        return -1;
    }
    memset(big_array, 1, ARRAY_SIZE); 
    // 步长序列（字节）
    int strides[] = {1, 2, 4, 8, 16, 32, 64, 96, 128, 192, 256};
    int num_strides = sizeof(strides) / sizeof(strides[0]);
    LARGE_INTEGER freq, start, end;
    QueryPerformanceFrequency(&freq);
    printf("Stride(Bytes)\tAvgTime(ns/access)\n");
    volatile int sink = 0; // 防止编译器优化
    for (int idx = 0; idx < num_strides; idx++) {
        int stride = strides[idx];
        long long total_accesses = 0;
        QueryPerformanceCounter(&start);
        // 按当前步长重复遍历
        for (long long r = 0; r < 10000; r++) {
            for (size_t i = 0; i < ARRAY_SIZE; i += stride) {
                sink += big_array[i];
                total_accesses++;
            }
        }
        QueryPerformanceCounter(&end);
        double elapsed_sec = (double)(end.QuadPart - start.QuadPart) / freq.QuadPart;
        double avg_ns = (elapsed_sec / total_accesses) * 1e9;
        printf("%d\t\t%.2f\n", stride, avg_ns);
    }
    free(big_array);
    return 0;
}
