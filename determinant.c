#include "matrix_op.h"

float* determinant2X2(float* A)
{
    static float det;

    if (!A)
        return 0;

    det = A[0] * A[3] - A[1] * A[2];

    return &det;
}

float* determinant3X3(float* A)
{
    static float det;

    if (!A)
        return 0;

    float M1[4] = {A[4], A[5], A[7], A[8]};
    float M2[4] = {A[3], A[5], A[6], A[8]};
    float M3[4] = {A[3], A[4], A[6], A[7]};

    float d1 = *determinant2X2(M1);
    float d2 = *determinant2X2(M2);
    float d3 = *determinant2X2(M3);

    det = A[0] * d1
        - A[1] * d2
        + A[2] * d3;

    return &det;
}