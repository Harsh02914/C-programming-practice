//Take the user n number and printf them

#include <stdio.h>

    int main() {
    int a[100], i, n;
    printf ("how array elements ");
    scanf ("%d", &n);

    printf ("Enter %d elements ", n);
    for (i = 0; i<n; i++){
        scanf ("%d", &a[i]);
    }
    printf ("Array elements ");
    for (i=0; i < n; i++){
        printf ("%d ", a[i]);
    }
return 0;
}