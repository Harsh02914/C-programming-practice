// sum and average 

#include <stdio.h>

    int main() {
    int n, i, a[100], sum = 0;
    float avg;
    printf ("How many elements ");
    scanf ("%d", &n);

    for (i = 0; i < n; i++){
        scanf ("%d", &a[i]);
        sum = sum + a[i];
    }
    avg = (float) sum / n;
    printf ("Sum = %d\n", sum);
    printf ("Average = %.2f", avg);
return 0;
}