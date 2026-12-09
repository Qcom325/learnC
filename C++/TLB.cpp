#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <time.h>

#define PAGE_SIZE 4096
#define MAX_PAGES 16384
#define TOTAL_ACCESSES 100000000
// 简易随机数生成
static unsigned int rand_seed;
unsigned int my_rand() {
    rand_seed = rand_seed * 1103515245 + 12345;
    return rand_seed;
}

int main() {
    LARGE_INTEGER freq, start, end;
    QueryPerformanceFrequency(&freq);
    printf("PageCount\tAvgTime(ns/access)\n");

    // 分配超大缓冲区，规避Cache干扰
    char* buf = (char*)malloc(MAX_PAGES * PAGE_SIZE);
    memset(buf, 1, MAX_PAGES * PAGE_SIZE);
    volatile long long sum = 0;
    rand_seed = (unsigned int)time(NULL);

    // 页面数量2倍递增
    for (int page_cnt = 1; page_cnt <= MAX_PAGES; page_cnt *= 2) {
        long long per_loop = page_cnt;
        long long repeat = TOTAL_ACCESSES / per_loop;
        if (repeat < 1) repeat = 1;
        long long total_ops = 0;

        QueryPerformanceCounter(&start);
        for (long long r = 0; r < repeat; r++) {
            // 随机访问页面，消除预取优化
            for (int p = 0; p < page_cnt; p++) {
                int random_page = my_rand() % page_cnt;
                sum += buf[random_page * PAGE_SIZE];
                total_ops++;
            }
        }
        QueryPerformanceCounter(&end);
        double sec = (double)(end.QuadPart - start.QuadPart) / freq.QuadPart;
        double ns_per = (sec / total_ops) * 1e9;
        printf("%d\t\t%.2f\n", page_cnt, ns_per);
    }
    free(buf);
    printf("sum = %lld\n", sum);
    return 0;
}
