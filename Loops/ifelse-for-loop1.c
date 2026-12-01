// Check prime number

#include <stdio.h>

int main()
{
    int i, n, prime = 1;
    printf("Enter number ");
    scanf("%d", &n);

    if (n <= 1)
    {
        prime = 0;
    }
    else
    {
        for (i = 2; i <= n / 2; i++)
        {
            if (n % i == 0)
            {
                prime = 0;
                break;
            }
        }
    }
    if (prime == 1)
    {
        printf("Prime number ");
    }
    else
    {
        printf("Not prime number ");
    }
    return 0;
}