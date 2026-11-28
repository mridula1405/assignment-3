#include<stdio.h>
int main(){
    char a[100],b[100];
    int i=0,j=0;
    printf("enter a and b");
    scanf("%s %s",a,b);
    while(a[j]!='\0'){
        j++;
    }
    for(i=0;b[i]!='\0';i++){
        a[j+i]=b[i];
    }
    a[j+i]='\0';
    printf("%s",a);
}