/*
  Aim: Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.
  */
#include <stdio.h>

int main()
{
    int a, b, c, max;
    int x = 7, y = 2;
    float f = 5.75;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number = %d\n", max);

    printf("\n--- Type Casting ---\n");
    printf("x / y without cast = %d\n", x / y);
    printf("(float)x / y       = %.2f\n", (float)x / y);
    printf("(int)f (5.75)      = %d\n", (int)f);
    printf("(int)ch ('A')      = %d\n", (int)ch);
    printf("(char)(ch + 1)     = %c\n", (char)(ch + 1));
    printf("(char)100          = %c\n", (char)100);
    return 0;
}
