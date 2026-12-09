// Compare two strings

#include <stdio.h>

    int main() {
    char a[100], b[100];
    int i = 0;
    printf ("Enter first string ");
    scanf ("%s", a);

    printf ("Enter second string ");
    scanf ("%s", b);

    while (a[i] != 0 && b[i] != 0 && a[i] == b[i]){
        i++;
    }
    if (a[i] == b[i]){
        printf ("Equal ");
    }
    else {
        printf ("Not equal");
    }
return 0;
}