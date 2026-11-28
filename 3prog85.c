#include<stdio.h>
int main(){
    char str[100];
    char oldc, newc;
    int i;
    printf("enter a string");
    scanf("%s",str);
    printf("enter the old charac");
    scanf(" %c",&oldc);
    printf("enter the new charac");
    scanf(" %c",&newc);
    for(i=0;str[i]!='\0';i++){
        if(str[i]==oldc){
            str[i]=newc;
        }
    }
    printf("%s",str);

}