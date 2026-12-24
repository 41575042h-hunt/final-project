#include <math.h>
#include "matrix_op.h"

float* pseudoInverse(float* A, int rows, int cols)
{
    static float C[SIZE * SIZE];

    double B[SIZE][SIZE] = {0};
    double V[SIZE][SIZE] = {0};
    double sigma2[SIZE] = {0};

    if (!A || rows < 1 || rows > SIZE ||
        cols < 1 || cols > SIZE)
        return 0;

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            B[i][j] = A[i * cols + j];

    for (int i = 0; i < cols; i++)
        V[i][i] = 1.0;

    /* Jacobi SVD */
    for (int sweep = 0; sweep < 50; sweep++)
    {
        int changed = 0;

        for (int p = 0; p < cols; p++)
        {
            for (int q = p + 1; q < cols; q++)
            {
                double a = 0, b = 0, g = 0;

                for (int i = 0; i < rows; i++)
                {
                    a += B[i][p] * B[i][p];
                    b += B[i][q] * B[i][q];
                    g += B[i][p] * B[i][q];
                }

                if (fabs(g) <= 1e-12 * sqrt(a * b))
                    continue;

                double theta = 0.5 *
                    atan2(2.0 * g, b - a);

                double c = cos(theta);
                double s = sin(theta);

                for (int i = 0; i < rows; i++)
                {
                    double x = B[i][p];
                    double y = B[i][q];

                    B[i][p] = c*x - s*y;
                    B[i][q] = s*x + c*y;
                }

                for (int i = 0; i < cols; i++)
                {
                    double x = V[i][p];
                    double y = V[i][q];

                    V[i][p] = c*x - s*y;
                    V[i][q] = s*x + c*y;
                }

                changed = 1;
            }
        }

        if (!changed)
            break;
    }

    double maxSigma2 = 0;

    for (int k = 0; k < cols; k++)
    {
        for (int i = 0; i < rows; i++)
            sigma2[k] += B[i][k] * B[i][k];

        if (sigma2[k] > maxSigma2)
            maxSigma2 = sigma2[k];
    }

    /* Calculate pseudoinverse */
    for (int i = 0; i < cols; i++)
    {
        for (int j = 0; j < rows; j++)
        {
            double sum = 0;

            for (int k = 0; k < cols; k++)
            {
                if (sigma2[k] > maxSigma2 * 1e-12)
                {
                    sum += V[i][k] * B[j][k]
                         / sigma2[k];
                }
            }

            C[i * rows + j] = (float)sum;
        }
    }

    return C;
}