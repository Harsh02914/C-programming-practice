/* Find largest n number using Array. Also display its position */

#include <stdio.h>

    int main() {
    int i, n, max, pos, a[100];
    printf ("How many elements ");
    scanf ("%d", &n);

    printf ("Enter %d elements ", n);
    for (i = 0; i < n; i++){
        scanf ("%d", &a[i]);
    }
    max = a[0];
    pos = 0;
    for (i= 1; i < n; i++){
        if (a[i] > max){
            max = a[i];
            pos = i;
        }
    }
    printf ("Largest = %d\n", max);
    printf ("Position (index) = %d\n", pos);
    printf ("Position 1 se = %d", pos + 1);
return 0;
}