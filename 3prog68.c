#include<stdio.h>
int vowel(char ch){
    if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' ){
        return 1;
    }
    else{
        return 0;
    }
}
int main(){
    printf("enter a character : ");
    char ch;
    scanf("%c",&ch);
    if(vowel(ch)==1){
        printf("its a vowel");
    }
    else{
        printf("not a vowel");
    }
}