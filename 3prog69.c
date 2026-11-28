#include<stdio.h>
int len(char str[]){
    int i=0;
    while(str[i]!='\0'){
        i++;
    }
    return i;
}
int main(){
    printf("enter a string");
    char str[100];
    scanf("%s",str);
    printf("the length of the string is %d",len(str));
}