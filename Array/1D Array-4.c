// Linear search

#include <stdio.h>

int main()
{
    int a[100], i, n, key, found = 0;
    printf("How many elements ");
    scanf("%d", &n);

    printf("Enter %d elements ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter no. to search ");
    scanf("%d", &key);

    for (i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            printf("Found at index = %d", i);
            found = 1;
            break;
        }
    }
    if (found == 0)
    {
        printf("Not found ");
    }
    return 0;
}