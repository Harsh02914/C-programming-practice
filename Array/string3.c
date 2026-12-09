// Palindrome string 

#include <stdio.h>
#include <string.h>
    int main() {
    char a[100]; 
    int i, len, flag = 1;
    printf ("Enter a string: ");
    scanf ("%s", a);

    len = strlen(a);
    for (i = 0; i < len / 2; i++){
        if(a[i] != a[len - 1- i]){
            flag = 0;
            break;
        }
    }
    if (flag == 1){
        printf ("Palindrome ");
    }
    else {
        printf ("Not a palindrome ");
    }
return 0;
}