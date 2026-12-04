/*
  Aim: Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.
*/
#include <stdio.h>

int main()
{
    int marks[5], i, total = 0, high, low;
    float average;

    for (i = 0; i < 5; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    high = marks[0];
    low = marks[0];
    for (i = 0; i < 5; i++)
    {
        total = total + marks[i];
        if (marks[i] > high)
            high = marks[i];
        if (marks[i] < low)
            low = marks[i];
    }
    average = total / 5.0;

    printf("\nTotal marks   = %d\n", total);
    printf("Average marks = %.2f\n", average);
    printf("Highest marks = %d\n", high);
    printf("Lowest marks  = %d\n", low);
    return 0;
}

#include <stdio.h>

int main()
{
    int a[2][2], b[2][2], c[2][2], i, j;

    printf("Enter 4 elements of first matrix: ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);

    printf("Enter 4 elements of second matrix: ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);

    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            c[i][j] = a[i][j] + b[i][j];

    printf("\nSum of the matrices:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            printf("%4d", c[i][j]);
        printf("\n");
    }
    return 0;
}

