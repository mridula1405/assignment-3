#include<stdio.h>
#include<string.h>
int main(){
    char names[20][30], t[30];
    int i,j,n;
    printf("how many names ; ");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("name");
        scanf("%s",names[i]);
    }
    for(i=0;i<n-1;i++){
        for(j=0;j<n-1-i;j++){
            if(strcmp(names[j],names[j+1])>0){
                strcpy(t,names[j]);
                strcpy(names[j],names[j+1]);
                strcpy(names[j+1],t);
            }
        }
    }
    printf("\n sorted names \n");
    for(i=0;i<n;i++){
        printf("%s",names[i]);
    }
    return 0;
}