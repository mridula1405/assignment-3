#include<stdio.h>
#include<string.h>
int main(){
    char a[100];
    char b[100];
    int i,n;
    printf("enter a string");
    scanf("%s",a);
    n=strlen(a);
    for(i=0;i<n;i++){
        b[i]=a[n-i-1];
    }
    b[i]='\0';
    if(strcmp(a,b)==0){
        printf("palindrome");
    }
    else{
        printf("not palindromw");
    }
    
}