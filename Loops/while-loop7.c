#include <stdio.h>

    int main() {
    int n, temp, r, sum=0;
    printf ("Enter number ");
    scanf ("%d", &n);
    temp = n;

    while (temp != 0){
        r = temp % 10;
        sum = sum + ( r * r * r );
        temp = temp / 10;
    }
    if (sum == n){
        printf ("%d is a armstrong no.", n);
    }
    else {
        printf ("%d is not a armstrong no. ", n);
    }
return 0;
}