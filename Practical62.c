/*
  Aim: Write the following programs using switch case statement: (i) To check that an input alphabet is vowel or consonant 
  */
#include <stdio.h>

int main()
{
    char ch;

    printf("Enter an alphabet: ");
    scanf("%c", &ch);

    if (ch >= 'A' && ch <= 'Z')
        ch = ch + 32;              // change to lower case

    switch (ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("It is a Vowel\n");
            break;
        default:
            if (ch >= 'a' && ch <= 'z')
                printf("It is a Consonant\n");
            else
                printf("It is not an alphabet\n");
    }
    return 0;
}





