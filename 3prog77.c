#include<stdio.h>
#include<string.h>

int main(){
    char a[100], b[100], c[100], t;
    int i, n;
    printf("Enter first string: ");
    scanf("%49s", a);
    printf("Enter second string: ");
    scanf("%49s", b);

    printf("Length of first = %d\n", (int)strlen(a));

    strcpy(c, a);
    printf("Copy of first = %s\n", c);

    if(strcmp(a, b) == 0)
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");

    strcpy(c, a);
    n = strlen(c);
    for(i = 0; i < n / 2; i++){
        t = c[i];
        c[i] = c[n - i - 1];
        c[n - i - 1] = t;
    }
    printf("Reverse of first = %s\n", c);

    strcat(a, b);
    printf("Concatenated = %s\n", a);
    return 0;
}