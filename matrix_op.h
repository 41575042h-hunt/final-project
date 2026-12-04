#ifndef MATRIX_OP_H
#define MATRIX_OP_H

#define SIZE 3

float* matrixAdd(float* A, float* B,int rows, int cols);
float* elementWiseMultiply(float* A, float* B,int rows, int cols);
float* transpose(float* A,int rows, int cols);
float* matrixMultiply(float* A, float* B,int rowsA, int colsA, int colsB);
float* determinant2X2(float* A);
float* determinant3X3(float* A);
float* adjoint(float* A,int rows, int cols);
float* invmatrix3X3(float* A,int rows, int cols);
float* pseudoInverse(float* A,int rows, int cols);
print("123")
#endif