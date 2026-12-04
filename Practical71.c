/*
  Aim: Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers.
*/
#include <stdio.h>

int factorial(int n)
{
    int i, f = 1;
    for (i = 1; i <= n; i++)
        f = f * i;
    return f;
}

int is_prime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i <= n / 2; i++)
        if (n % i == 0)
            return 0;
    return 1;
}

void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int n, p, x, y;

    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    printf("Factorial of %d = %d\n\n", n, factorial(n));

    printf("Enter a number to check prime: ");
    scanf("%d", &p);
    if (is_prime(p) == 1)
        printf("%d is a prime number\n\n", p);
    else
        printf("%d is not a prime number\n\n", p);

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &x, &y);
    printf("Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap : x = %d, y = %d\n", x, y);
    return 0;
}


