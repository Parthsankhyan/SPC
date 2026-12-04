/*
  Aim: Write the following programs using switch case statement: (ii) To check whether a number is positive, negative or zero.
  */
#include <stdio.h>

int main()
{
    int num, sign;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num > 0)
        sign = 1;
    else if (num < 0)
        sign = -1;
    else
        sign = 0;

    switch (sign)
    {
        case 1:
            printf("Number is Positive\n");
            break;
        case -1:
            printf("Number is Negative\n");
            break;
        case 0:
            printf("Number is Zero\n");
            break;
    }
    return 0;
}

