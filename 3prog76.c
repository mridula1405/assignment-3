#include<stdio.h>
int main(){
    int i=0,j=0;
    char a[100];
    char b[100];
    scanf("%s",a);
    while(a[i]!='\0'){
        i++;
    }
    for(j=0;j<i;j++){
        b[j]=a[i-j-1];
    }
    b[i]='\0';
    printf("%s",b);
    return 0;
}