#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <windows.h>
int main() {
    const size_t ARRAY_SIZE = 100 * 1024 * 1024; // 100MB
    char* big_array = (char*)malloc(ARRAY_SIZE);
    memset(big_array, 1, ARRAY_SIZE);
    int strides[] = {1, 2, 4, 8, 16, 32, 64, 96, 128, 192, 256};
    int num_strides = sizeof(strides) / sizeof(strides[0]);
    LARGE_INTEGER freq, start, end;
    QueryPerformanceFrequency(&freq);
    printf("Stride(Bytes)\tAvgTime(ns/access)\n");
    volatile int sum = 0;
    // 固定总访问次数
    const long long TARGET_ACCESSES = 100000000;
    for (int idx = 0; idx < num_strides; idx++) {
        int stride = strides[idx];
        long long per_pass = ARRAY_SIZE / stride;
        long long repeat = TARGET_ACCESSES / per_pass;
        if (repeat < 1) repeat = 1;
        long long total_accesses = 0;
        QueryPerformanceCounter(&start);
        for (long long r = 0; r < repeat; r++) {
            for (size_t i = 0; i < ARRAY_SIZE; i += stride) {
                sum += big_array[i];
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
