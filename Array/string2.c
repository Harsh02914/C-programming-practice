// Reverse the string

#include <stdio.h>
#include <string.h>
int main()
{
    char a[100], rev[100];
    int i, len;
    printf("Enter a string: ");
    scanf("%s", a);

    len = strlen(a);
    for (i = 0; i < len; i++)
    {
        rev[i] = a[len - 1 - i];
    }
    rev[len] = '\0';

    printf("Reversed = %s\n", rev);
    return 0;
}