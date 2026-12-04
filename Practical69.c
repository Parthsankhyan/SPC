/*
  Aim: Write programs for: (c) use break/continue/goto in a loop.
*/
#include <stdio.h>

int main()
{
    int i;

    printf("Loop with continue and break:\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;          // skip 3
        if (i == 8)
            break;             // stop the loop at 8
        printf("%d ", i);
    }
    printf("\nLoop stopped at i = %d\n", i);

    printf("\nUsing goto:\n");
    i = 1;
    start:
    if (i <= 3)
    {
        printf("goto round %d\n", i);
        i++;
        goto start;            // jump back to label
    }
    printf("goto finished\n");
    return 0;
}

