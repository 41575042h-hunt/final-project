#include <math.h>
#include "matrix_op.h"

float* invmatrix3X3(float* A, int rows, int cols)
{
    static float C[SIZE * SIZE];

    if (!A || rows != 3 || cols != 3)
        return 0;

    float det = *determinant3X3(A);

    if (fabsf(det) < 1e-6f)
        return 0;

    float* adj = adjoint(A, rows, cols);

    for (int i = 0; i < 9; i++)
    {
        C[i] = adj[i] / det;
    }

    return C;
}