#include<stdio.h>
void swap(int *x , int *y){
    int temp =*x;
    *x=*y;
    *y=temp;
}
int main(){
     int i,j;
    int arr[5];
    printf("enter array :\n");
    for(i=0;i<5;i++){
    scanf("%d",&arr[i]);
    }
     printf("sorted array :\n");
    for(i=0;i<4;i++){
         for(j=0;j<4-i;j++){
    if(arr[j]<arr[j+1]){
        swap(&arr[j],&arr[j+1]);
         }
     }
     if(arr[j]<arr[j+1]){
        swap(&arr[j],&arr[j+1]);
         }
    }
    for(i=0;i<5;i++){
    printf(" %d",arr[i]);
    }
    return 0;
}