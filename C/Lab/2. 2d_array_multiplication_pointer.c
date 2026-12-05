#include <stdio.h>
#include <stdlib.h>

void inputMatrix(int **matrix, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", matrix[i] + j);  // important term using.
}
void multiplyMatrix(int **matrix1, int **matrix2, int **result, int r1, int c1, int c2)
{
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c2; j++)
        {
            result[i][j] = 0;
            for (int k = 0; k < c1; k++)
                result[i][j] += matrix1[i][k] * matrix2[k][j];
        }
}
void displayMatrix(int **matrix, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
        {
            printf("%d", matrix[i][j]);
        }
    printf("\n");
}
int main()
{
    int r1, c1, r2, c2;
    printf("Enter rows and columns for first matrix: ");
    scanf("%d%d", &r1, &c1);
    printf("Enter rows and columns for second matrix: ");
    scanf("%d%d", &r2, &c2);
    if (c1 != r2)
    {
        printf("Matrix multiplication not possible.\n");
        return 0;
    }
    int **matrix1 = (int **)malloc(r1 * sizeof(int *));
    for (int i = 0; i < r1; i++)
        matrix1[i] = (int *)malloc(c1 * sizeof(int));
    int **matrix2 = (int **)malloc(r2 * sizeof(int *));
    for (int i = 0; i < r2; i++)
        matrix2[i] = (int *)malloc(c2 * sizeof(int));
    int **result = (int **)malloc(r1 * sizeof(int *));
    for (int i = 0; i < r1; i++)
        result[i] = (int *)malloc(c2 * sizeof(int));

    printf("Enter elements of first matrix\n");
    inputMatrix(matrix1, r1, c1);

    printf("Enter elements of second matrix\n");
    inputMatrix(matrix2, r2, c2);

    multiplyMatrix(matrix1, matrix2, result, r1, c1, c2);

    printf("Resultant Matrix:\n");
    displayMatrix(result, r1, c2);

    for (int i = 0; i < r1; i++)
        free(matrix1[i]);
    free(matrix1);

    for (int i = 0; i < r2; i++)
        free(matrix2[i]);
    free(matrix2);

    for (int i = 0; i < r1; i++)
        free(result[i]);
    free(result);

    return 0;
}
