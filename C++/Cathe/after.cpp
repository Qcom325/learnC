//#include <windows.h>
//#include <stdlib.h>
//#include <stdio.h>
//#define BLOCK 64
//int main() {
//    float* A, * B, * C;
//    long int i, j, k, size, m;
//    LARGE_INTEGER frequency, start, end;
//    // 用户输入矩阵大小
//    printf("请输入矩阵大小: ");
//    if (scanf("%ld", &size) != 1 || size <= 0) {
//        printf("输入无效。\n");
//        return -1;
//    }
//    m = size * size;
//    A = (float*)malloc(sizeof(float) * m);
//    B = (float*)malloc(sizeof(float) * m);
//    C = (float*)malloc(sizeof(float) * m);
//    for (i = 0; i < size; i++) {
//        for (j = 0; j < size; j++) {
//            A[i * size + j] = (float)(rand() % 1000 / 100.0);
//            B[i * size + j] = (float)(rand() % 1000 / 100.0);
//        }
//    }
//    for (i = 0; i < m; i++) C[i] = 0.0f;
//    QueryPerformanceFrequency(&frequency);
//    QueryPerformanceCounter(&start);
//    // 对 I、J、K 三个维度进行分块
//    for (int ii = 0; ii < size; ii += BLOCK) {
//        int i_max = (ii + BLOCK < size) ? ii + BLOCK : size;   
//        for (int jj = 0; jj < size; jj += BLOCK) {
//            int j_max = (jj + BLOCK < size) ? jj + BLOCK : size;
//            //C[ii][jj]+=A[ii][kk]*B[kk][jj];
//            for (int kk = 0; kk < size; kk += BLOCK) {
//                int k_max = (kk + BLOCK < size) ? kk + BLOCK : size;
//                // 在分块内部采用 i→k→j 循环顺序
//                for (int i = ii; i < i_max; i++) {
//                    // 指向 C 的第 i 行起始位置（块内起始列 jj）
//                    float* c_ptr = &C[i * size + jj];
//                    for (int k = kk; k < k_max; k++) {
//                        float aik = A[i * size + k];    // 复用 A[i][k]
//                        // 指向 B 的第 k 行起始位置（块内起始列 jj）
//                        float* b_ptr = &B[k * size + jj];
//                        for (int j = jj; j < j_max; j++) {
//                            // c_ptr 和 b_ptr 的索引相对偏移，用 j-jj 更清晰
//                            // 为了简单直接使用指针偏移
//                            //C[i][j]+=A[i][k]*B[k][i]
//                            c_ptr[j - jj] += aik * b_ptr[j - jj];
//                        }
//                    }
//                }
//            }
//        }
//    }
//    QueryPerformanceCounter(&end);
//    double elapsed = (double)(end.QuadPart - start.QuadPart) / frequency.QuadPart;
//    printf("执行时间 = %f 秒\n", elapsed);
//    free(A);
//    free(B);
//    free(C);
//    return 0;
//}