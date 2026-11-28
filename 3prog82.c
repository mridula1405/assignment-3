#include<stdio.h>
int main(){
    int i, words=0, chars=0, inword=0;
    char s[100];
    printf("enter a sentence : ");
    fgets(s,sizeof(s),stdin);
    for(i=0;s[i]!='\0' && s[i]!='\n';i++){
        chars++;
        if(s[i]==' '){
            inword=0;
        }
        else if(inword==0){
            words++;
            inword=1;
        }
    }
    printf("chars=%d and words= %d",chars,words);
}