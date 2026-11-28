#include<stdio.h>
int main(){
char a[100], b[100];
scanf("%s",a);
int i;
for(i=0;a[i]!='\0';i++){
    b[i]=a[i];
}
b[i]='\0';
printf("%s",b);
}