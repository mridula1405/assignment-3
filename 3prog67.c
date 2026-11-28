#include<stdio.h>
int arr(int n){
    int i,max;
    int arr[n];
    printf("enter the values of an array");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    max=arr[0];
    for(i=0;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    printf("max is %d",max);

}
int main(){
    int n;
    printf(" enter the number of values in a array");
    scanf("%d",&n);
    arr(n);

}