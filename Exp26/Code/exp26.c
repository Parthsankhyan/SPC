#include <stdio.h>

int main()
{
    int marks[5], i, total = 0, high, low;
    float average;

    for (i = 0; i < 5; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    high = marks[0];
    low = marks[0];
    for (i = 0; i < 5; i++)
    {
        total = total + marks[i];
        if (marks[i] > high)
            high = marks[i];
        if (marks[i] < low)
            low = marks[i];
    }
    average = total / 5.0;

    printf("\nTotal marks   = %d\n", total);
    printf("Average marks = %.2f\n", average);
    printf("Highest marks = %d\n", high);
    printf("Lowest marks  = %d\n", low);
    return 0;
}

