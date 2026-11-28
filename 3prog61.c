#include<stdio.h>
int main(){
    int i,j,n,a[10],temp;
    printf("n");
    scanf("%d",&n);
    printf("enter the array :");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<n/2;i++){
        temp=a[i];
        a[i]=a[n-1-i];
        a[n-1-i]=temp;
    }
    for(i=0;i<n;i++){
        printf("%d",a[i]);
    }
    
}