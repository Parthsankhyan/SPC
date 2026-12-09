#include <stdio.h>

int main()
{
    int i, j, k;

    for (i = 1; i <= 6; i++)
    {
        for (k = 1; k <= 6 - i; k++)
            printf("  ");          // spaces
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}