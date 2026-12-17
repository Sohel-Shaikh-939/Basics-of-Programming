
#include <stdio.h>

void multiplication(int r1, int c1, int r2, int c2,int arr1[r1][c1], int arr2[r2][c2])
{

    if (c1 != r2)
    {
        printf("Matrix multiplication is not possible\n");
        return;
    }

    int result[r1][c2];

    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            result[i][j] = 0;

            for (int k = 0; k < c1; k++)
            {
                result[i][j] += arr1[i][k] * arr2[k][j];
            }
        }
    }

    printf("Matrix Multiplication:\n");

    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }
}

void transpose(int rows, int cols, int arr[rows][cols])
{

    printf("Matrix Transpose:\n");

    for (int i = 0; i < cols; i++)
    {
        for (int j = 0; j < rows; j++)
        {
            printf("%d ", arr[j][i]);
        }
        printf("\n");
    }
}

void main()
{

    int arr1[2][3] = {
        {1, 2, 3},
        {4, 5, 6}};

    int arr2[3][1] = {
        {1},
        {2},
        {3}};

    transpose(2, 3, arr1);

    multiplication(2, 3, 3, 1, arr1, arr2);
}
