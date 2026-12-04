/*
  Aim: Implement a structure for student details. Store multiple students in an array and display their information.
  */
#include <stdio.h>

struct student
{
    int roll;
    char name[20];
    float marks;
};

int main()
{
    struct student s[3];
    int i;

    for (i = 0; i < 3; i++)
    {
        printf("Enter roll no, name and marks of student %d: ", i + 1);
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    printf("\nRoll No   Name        Marks\n");
    printf("-------------------------------\n");
    for (i = 0; i < 3; i++)
        printf("%-9d %-11s %.1f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
