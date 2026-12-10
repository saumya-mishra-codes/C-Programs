#include<stdio.h>
int main(){
    int i;
    int arr[5];
    printf("enter array :\n");
    for(i=0;i<5;i++){
    scanf("%d",&arr[i]);
    }
    int n;
    printf("enter n :");
    scanf("%d",&n);
            for(i=0;i<5;i++){
        if(n==arr[i]){
            printf("element found :");
            printf("%d\n",arr[i]);
            break;
        }
        }
        if(i==5){
            printf("element not found");
        } 
    return 0;
}