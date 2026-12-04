/*
  Aim: Write program to Display Prime Numbers Between Intervals Using Function.
  */
#include <stdio.h>

int check_prime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
            return 0;      // not prime
    }
    return 1;              // prime
}

int main()
{
    int low, high, i;

    printf("Enter two numbers (interval): ");
    scanf("%d %d", &low, &high);

    printf("Prime numbers between %d and %d are: ", low, high);
    for (i = low; i <= high; i++)
    {
        if (check_prime(i) == 1)
            printf("%d ", i);
    }
    printf("\n");
    return 0;
}
