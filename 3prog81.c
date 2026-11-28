#include<stdio.h>
int main(){
    printf("enter a sentence");
    char text[100];
    int i,lower=0,upper=0,digit=0,special=0;
    fgets(text,sizeof(text),stdin);
    for(i=0;text[i]!='\0' && text[i]!='\n';i++){
        if(text[i]>='a' && text[i]<='z')
        lower++;
        else if(text[i]>='A' && text[i]<='Z')
        upper++;
        else if(text[i]>=0 && text[i]<=9)
        digit++;
        else if(text[i]>=122 )
        special++;
        }
        printf("lower=%d upper=%d digits=%d special=%d",lower,upper,digit,special);


    }
