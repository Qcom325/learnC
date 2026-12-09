//#include <windows.h>
//#include <stdlib.h>
//#include <stdio.h>
//
//int main()
//{
//    float* a, * b, * c;
//    long int i, j, k, size, m;
//    LARGE_INTEGER frequency, start, end;
//
//    printf("请输入矩阵大小: ");
//    if (scanf("%ld", &size) != 1) {
//        printf("输入无效。\n");
//        return -1;
//    }
//
//    m = size * size;
//    a = (float*)malloc(sizeof(float) * m);
//    b = (float*)malloc(sizeof(float) * m);
//    c = (float*)malloc(sizeof(float) * m);
//
//    if (a == NULL || b == NULL || c == NULL) {
//        printf("内存分配失败。\n");
//        free(a);
//        free(b);
//        free(c);
//        return -1;
//    }
//
//    for (i = 0; i < size; i++) {
//        for (j = 0; j < size; j++) {
//            a[i * size + j] = (float)(rand() % 1000 / 100.0);
//            b[i * size + j] = (float)(rand() % 1000 / 100.0);
//        }
//    }
//
//    QueryPerformanceFrequency(&frequency);
//    QueryPerformanceCounter(&start);
//
//    for (i = 0; i < size; i++) {
//        for (j = 0; j < size; j++) {
//            c[i * size + j] = 0;
//            for (k = 0; k < size; k++) {
//                c[i * size + j] += a[i * size + k] * b[k * size + j];
//            }
//        }
//    }
//
//    QueryPerformanceCounter(&end);
//    double elapsed = (double)(end.QuadPart - start.QuadPart) / frequency.QuadPart;
//    printf("执行时间 = %f 秒\n", elapsed);
//    free(a);
//    free(b);
//    free(c);
//    return 0;
//}