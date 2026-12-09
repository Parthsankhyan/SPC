#include <stdio.h>

int main()
{
    int a = 12, b = 5, x;

    printf("a = %d, b = %d\n", a, b);

    printf("\n--- Arithmetic ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\n--- Relational ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);

    printf("\n--- Logical ---\n");
    printf("(a > 5 && b > 10) : %d\n", (a > 5 && b > 10));
    printf("(a > 5 || b > 10) : %d\n", (a > 5 || b > 10));
    printf("!(a > 5)          : %d\n", !(a > 5));

    printf("\n--- Assignment ---\n");
    x = a;
    printf("x = a   -> x = %d\n", x);
    x += 3;
    printf("x += 3  -> x = %d\n", x);
    x -= 2;
    printf("x -= 2  -> x = %d\n", x);
    x *= 2;
    printf("x *= 2  -> x = %d\n", x);

    printf("\n--- Increment / Decrement ---\n");
    printf("a++ = %d\n", a++);
    printf("a after a++ = %d\n", a);
    printf("--b = %d\n", --b);

    printf("\n--- Bitwise (a = %d, b = %d) ---\n", a, b);
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}#include <stdio.h>

int main()
{
    int a = 12, b = 5, x;

    printf("a = %d, b = %d\n", a, b);

    printf("\n--- Arithmetic ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\n--- Relational ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);

    printf("\n--- Logical ---\n");
    printf("(a > 5 && b > 10) : %d\n", (a > 5 && b > 10));
    printf("(a > 5 || b > 10) : %d\n", (a > 5 || b > 10));
    printf("!(a > 5)          : %d\n", !(a > 5));

    printf("\n--- Assignment ---\n");
    x = a;
    printf("x = a   -> x = %d\n", x);
    x += 3;
    printf("x += 3  -> x = %d\n", x);
    x -= 2;
    printf("x -= 2  -> x = %d\n", x);
    x *= 2;
    printf("x *= 2  -> x = %d\n", x);

    printf("\n--- Increment / Decrement ---\n");
    printf("a++ = %d\n", a++);
    printf("a after a++ = %d\n", a);
    printf("--b = %d\n", --b);

    printf("\n--- Bitwise (a = %d, b = %d) ---\n", a, b);
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}