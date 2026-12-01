// pyramids with stars

#include <stdio.h>

int main()
{
    int i, j, s;
    int n = 4;
    for (i = 1; i <= n; i++)
    {
        for (s = 1; s <= n - i; s++)
        {
            printf(" "); // pehle spaces
        }
        for (j = 1; j <= 2 * i - 1; j++)
        {
            printf("*"); // phir stars
        }
        printf("\n");
    }
    return 0;
}