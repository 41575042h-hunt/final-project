#ifndef MATRIX_OP_H
#define MATRIX_OP_H

#define SIZE 3

// 1. 基礎運算 (Basic)
void add(double a[SIZE][SIZE], double b[SIZE][SIZE], double res[SIZE][SIZE]);
void elementwise_mult(double a[SIZE][SIZE], double b[SIZE][SIZE], double res[SIZE][SIZE]);
void transpose(double a[SIZE][SIZE], double res[SIZE][SIZE]);

// 2. 線性代數運算 (Linear)
void mat_mult(double a[SIZE][SIZE], double b[SIZE][SIZE], double res[SIZE][SIZE]);

// 3. 進階運算 (Advanced)
double det2x2(double a[2][2]); // 簡報流程圖中計算 3x3 行列式的前置輔助函式
double det3x3(double a[SIZE][SIZE]);
void adj(double a[SIZE][SIZE], double res[SIZE][SIZE]);

// 4. 反矩陣運算 (Inverse)
int inv(double a[SIZE][SIZE], double res[SIZE][SIZE]);  // 回傳 1 代表成功，0 代表無反矩陣(det=0)
int pinv(double a[SIZE][SIZE], double res[SIZE][SIZE]); // 偽反矩陣 (Pseudo Inverse)

#endif