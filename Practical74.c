/*
  Aim: Practice while an array of integers is given, find all duplicates in the array.
  */
#include <stdio.h>

int main()
{
    int arr[20], n, i, j, count, already, found = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements are: ");
    for (i = 0; i < n; i++)
    {
        already = 0;
        for (j = 0; j < i; j++)
            if (arr[i] == arr[j])
                already = 1;
        if (already == 1)
            continue;               // already checked this number

        count = 0;
        for (j = i + 1; j < n; j++)
            if (arr[i] == arr[j])
                count++;

        if (count > 0)
        {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if (found == 0)
        printf("No duplicates");
    printf("\n");
    return 0;
}

