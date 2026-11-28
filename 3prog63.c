#include<stdio.h>
void exc(int a,int b){
    printf("the two number are : %d, %d",a,b);
    int temp;
    temp=a;
    a=b;
    b=temp;
    printf("after exchange the new numbers are : %d, %d",a,b);
}
int main(){
    
    int a,b;
    printf("enter two numbers");
    scanf("%d %d",&a,&b);
    exc(a,b);
    return 0;
}