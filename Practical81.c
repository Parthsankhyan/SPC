/*
  Aim: Write a menu driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc.
  */
#include <stdio.h>
#include <string.h>

int main()
{
    char s1[50], s2[50], temp;
    int choice, i, len, result;

    do
    {
        printf("\n----- MENU -----\n");
        printf("1.strlen 2.strcat 3.strcpy 4.strcmp 5.reverse 6.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%s", s1);
                printf("Length = %d\n", (int)strlen(s1));
                break;
            case 2:
                printf("Enter two strings: ");
                scanf("%s %s", s1, s2);
                strcat(s1, s2);
                printf("After strcat: %s\n", s1);
                break;
            case 3:
                printf("Enter a string: ");
                scanf("%s", s1);
                strcpy(s2, s1);
                printf("Copied string: %s\n", s2);
                break;
            case 4:
                printf("Enter two strings: ");
                scanf("%s %s", s1, s2);
                result = strcmp(s1, s2);
                if (result == 0)
                    printf("Strings are equal\n");
                else
                    printf("Strings are not equal\n");
                break;
            case 5:
                printf("Enter a string: ");
                scanf("%s", s1);
                len = strlen(s1);
                for (i = 0; i < len / 2; i++)
                {
                    temp = s1[i];
                    s1[i] = s1[len - 1 - i];
                    s1[len - 1 - i] = temp;
                }
                printf("Reversed string: %s\n", s1);
                break;
            case 6:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 6);
    return 0;
}
