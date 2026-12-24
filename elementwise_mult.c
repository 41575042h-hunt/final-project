#include "matrix_op.h"

float* elementWiseMultiply(float* A, float* B,
                           int rows, int cols)
{
    static float C[SIZE * SIZE];

    if (!A || !B || rows < 1 || rows > SIZE ||
        cols < 1 || cols > SIZE)
        return 0;

    for (int i = 0; i < rows * cols; i++)
    {
        C[i] = A[i] * B[i];
    }

    return C;
}