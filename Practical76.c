/*
  Aim: Use array concept to find transpose of a Matrix.
  */
#include <stdio.h>

int main()
{
    int a[2][3], t[3][2], i, j;

    printf("Enter 6 elements of 2 x 3 matrix: ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);

    for (i = 0; i < 2; i++)
        for (j = 0; j < 3; j++)
            t[j][i] = a[i][j];

    printf("\nOriginal matrix:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            printf("%4d", a[i][j]);
        printf("\n");
    }

    printf("\nTranspose of the matrix:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            printf("%4d", t[i][j]);
        printf("\n");
    }
    return 0;
}

