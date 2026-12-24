#include "matrix_op.h"

float* matrixMultiply(float* A, float* B,
                      int rowsA, int colsA, int colsB)
{
    static float C[SIZE * SIZE];

    if (!A || !B ||
        rowsA < 1 || rowsA > SIZE ||
        colsA < 1 || colsA > SIZE ||
        colsB < 1 || colsB > SIZE)
        return 0;

    for (int i = 0; i < rowsA; i++)
    {
        for (int j = 0; j < colsB; j++)
        {
            float sum = 0;

            for (int k = 0; k < colsA; k++)
            {
                sum += A[i * colsA + k]
                     * B[k * colsB + j];
            }

            C[i * colsB + j] = sum;
        }
    }

    return C;
}