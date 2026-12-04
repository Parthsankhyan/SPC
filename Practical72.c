/*
Aim: Experiment with auto, static, register, and extern variables.
*/
#include <stdio.h>

int count = 100;               // global variable (used with extern)

void counter()
{
    auto int a = 0;            // created again on every call
    static int s = 0;          // keeps its value
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    register int i;            // stored in CPU register
    extern int count;          // uses the global variable

    for (i = 1; i <= 3; i++)
        counter();

    printf("register variable i = %d\n", i);
    printf("extern variable count = %d\n", count);
    return 0;
}

