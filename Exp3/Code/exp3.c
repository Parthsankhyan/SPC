#include <stdio.h>
#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))

int main()
{
    float r = 5;
    float area;

    // area = 0;   <- this line is commented, so it does not run
    area = PI * SQUARE(r);

    printf("Value of MAX = %d\n", MAX);
    printf("Radius = %.1f\n", r);
    printf("Area of circle = %.2f\n", area);

    /* printf("This line is inside a comment and will not print\n"); */
    return 0;
}