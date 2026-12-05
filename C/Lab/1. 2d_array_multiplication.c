#include <stdio.h>

#define ROWS_A 3
#define COLS_A 2
#define ROWS_B 2
#define COLS_B 4

void multiplyArrays(int a[ROWS_A][COLS_A], int b[ROWS_B][COLS_B], int result[ROWS_A][COLS_B])
{
    int i, j, k;

    for (i = 0; i < ROWS_A; i++)
    {
        for (j = 0; j < COLS_B; j++)
        {
            result[i][j] = 0;
            for (k = 0; k < COLS_A; k++)
            {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

int main()
{
    int matrixA[ROWS_A][COLS_A] = {{1, 2}, {3, 4}, {5, 6}};
    int matrixB[ROWS_B][COLS_B] = {{7, 8, 9, 10}, {3, 1, 3, 4}};
    int result[ROWS_A][COLS_B];
    if (COLS_A != ROWS_B)
    {
        printf("Matrix multiplication is not possible\n");
    }
    else
    {
        multiplyArrays(matrixA, matrixB, result);

        printf("Result:\n");
        for (int i = 0; i < ROWS_A; i++)
        {
            for (int j = 0; j < COLS_B; j++)
            {
                printf("%d ", result[i][j]);
            }
            printf("\n");
        }
    }

    return 0;
}