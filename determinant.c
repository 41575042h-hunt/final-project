#include "matrix_op.h"

float* determinant2X2(float* A)
{
    static float det;

    if (!A)
        return 0;

    det = A[0] * A[3] - A[1] * A[2];

    return &det;
}