/*
  Aim: Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.
  */
#include <stdio.h>

int global_var = 50;      // global variable (can be used in any function)

void show()
{
    printf("Inside show(), global_var = %d\n", global_var);
}

int main()
{
    int age = 18;
    float height = 5.8;
    char grade = 'A';
    const float PI = 3.14;      // constant, value cannot change

    printf("Age = %d\n", age);
    printf("Height = %.1f\n", height);
    printf("Grade = %c\n", grade);
    printf("Constant PI = %.2f\n", PI);

    {
        int local_var = 10;     // local to this block only
        printf("Inside block, local_var = %d\n", local_var);
    }
    // printing local_var here would give an error

    printf("Inside main(), global_var = %d\n", global_var);
    show();
    return 0;
}

