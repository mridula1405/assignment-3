#include<stdio.h>
int prime(int n){
    int i;
    if(n==1 || n==2){
        return 1;
    }
    for(i=1;i<n;i++){
        if(n%i==0){
            i++;
        }
    }
    if(i>1){
        return 0;
    }
    else{
        return 1;
    }

}
int main(){
    int n;
    printf("enter a number");
    scanf("%d",&n);
    prime(n);

}