#include "matrix_op.h"

float* adjoint(float* A, int rows, int cols)
{
    static float C[SIZE * SIZE];

    if (!A || rows != 3 || cols != 3)
        return 0;

    C[0] = A[4]*A[8] - A[5]*A[7];
    C[1] = A[2]*A[7] - A[1]*A[8];
    C[2] = A[1]*A[5] - A[2]*A[4];

    C[3] = A[5]*A[6] - A[3]*A[8];
    C[4] = A[0]*A[8] - A[2]*A[6];
    C[5] = A[2]*A[3] - A[0]*A[5];

    C[6] = A[3]*A[7] - A[4]*A[6];
    C[7] = A[1]*A[6] - A[0]*A[7];
    C[8] = A[0]*A[4] - A[1]*A[3];

    return C;
}