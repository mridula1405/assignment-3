#include<stdio.h>
int main(){
    char a[100];
    char b[100];
    printf("enter two strings");
    scanf("%s %s",a,b);
    int i;
    for(i=0;a[i]!='\0' || b[i]!='\0'; i++){}
        if(a[i]==b[i]){
            printf("strings are equal");
        }
        else{
            printf("strings are not equal");
        }
    
}