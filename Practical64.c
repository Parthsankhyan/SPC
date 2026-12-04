/*
  Aim: Write a program to print the following patterns: (a) left-aligned triangle of stars 
*/
#include <stdio.h>

int main()
{
    int i, j;

    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}
