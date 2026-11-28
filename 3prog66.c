#include<stdio.h>
int fact(int n){
    int i;
    if( n==1 || n==0){
        return 1;
    }
    return n* fact(n-1);
}
int main(){
    int n,r,s;
    printf("enter a number : ");
    scanf("%d %d",&n,&r);
    s=n-r;
    printf("ncr is %d", fact(n)/(fact(s)*fact(r)));
}