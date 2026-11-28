#include<stdio.h>

int main(){
    char s[100], c;
    int i, found = 0;
    printf("Enter a string: ");
    scanf("%99s", s);
    printf("Enter a character to search: ");
    scanf(" %c", &c);
    for(i = 0; s[i] != '\0'; i++){
        if(s[i] == c){
            found = 1;
            break;
        }
    }
    if(found)
        printf("Character is present\n");
    else
        printf("Character is not present\n");
    return 0;
}