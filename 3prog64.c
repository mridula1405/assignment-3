#include<stdio.h>
void fibo(int n){
    int a,b,f=0,t=0;
    a=0;
    b=1;
    printf("%d %d",a,b);
    for(;n!=0;n--){
        f=a+b;
        a=b;
        b=f;
        printf("%d",f);

    }
}
int main(){
    int n;
    printf("enter how many values of fibo series ; ");
    scanf("%d",&n);
    fibo(n);
    return 0;
}