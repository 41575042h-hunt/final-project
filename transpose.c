#include "matrix_op.h"

float* transpose(float* A, int rows, int cols)
{
    static float C[SIZE * SIZE];

    if (!A || rows < 1 || rows > SIZE ||
        cols < 1 || cols > SIZE)
        return 0;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            C[j * rows + i] = A[i * cols + j];
        }
    }
    

    return C;
}