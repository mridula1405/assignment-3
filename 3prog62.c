#include<stdio.h>
#include<math.h>
int arm(int n){
    int sum=0,i,j,og,rem;
    og=n;
    for(i=0;n!=0;i++){
        n=n/10;
    }
    n=og;
    for(j=0;n!=0;j++){
        rem=pow(n%10,i);
        sum=sum+rem;
        n=n/10;
    }
    if(sum==og){
        printf("number is armstrong");
    }
    else{
        printf("the number is not armstrong");
    }
    
}
int main(){
    int n;
    printf("enter a number : ");
    scanf("%d",&n);
    arm(n);
    return 0;

}