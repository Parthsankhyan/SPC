/*
  Aim: Write a program to evaluate each of the following equations. (i) V = u + at  (ii) S = ut + 1/2at²  (iii) T = 2*a + √b + 9c  (iv) H = √(b² + p²)
  */
#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, V, S;
    float a1, b, c, T;
    float b2, p, H;

    /* (i) V = u + at */
    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    printf("V = %.2f\n\n", V);

    /* (ii) S = ut + 1/2 a t^2 */
    S = u * t + 0.5 * a * t * t;
    printf("S = %.2f\n\n", S);

    /* (iii) T = 2a + sqrt(b) + 9c */
    printf("Enter a, b and c: ");
    scanf("%f %f %f", &a1, &b, &c);
    T = 2 * a1 + sqrt(b) + 9 * c;
    printf("T = %.2f\n\n", T);

    /* (iv) H = sqrt(b^2 + p^2) */
    printf("Enter b and p: ");
    scanf("%f %f", &b2, &p);
    H = sqrt(b2 * b2 + p * p);
    printf("H = %.2f\n", H);
    return 0;
}

