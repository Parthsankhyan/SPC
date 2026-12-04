/*
  Aim: Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.
*/
#include <stdio.h>

int main()
{
    int a = 20, b = 6;

    printf("Size of char        = %d byte\n", (int)sizeof(char));
    printf("Size of short int   = %d bytes\n", (int)sizeof(short int));
    printf("Size of int         = %d bytes\n", (int)sizeof(int));
    printf("Size of unsigned int= %d bytes\n", (int)sizeof(unsigned int));
    printf("Size of long int    = %d bytes\n", (int)sizeof(long int));
    printf("Size of long long   = %d bytes\n", (int)sizeof(long long));
    printf("Size of float       = %d bytes\n", (int)sizeof(float));
    printf("Size of double      = %d bytes\n", (int)sizeof(double));
    printf("Size of long double = %d bytes\n", (int)sizeof(long double));

    printf("\nArithmetic operations on a = %d and b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    return 0;
}

