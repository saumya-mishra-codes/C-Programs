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
     int max;
    for(i=1;i<5;i++){
         if(max<arr[i]){
             max=arr[i];
            }
        }
       printf("sorted array :\n");
    for(i=0;i<4;i++){
         max=i;
         for(j=i+1;j<5;j++){
        if(arr[j]>arr[max]){
        swap(&arr[j],&arr[max]);
         }
     }
     if(arr[i]<arr[max]){
        swap(&arr[i],&arr[max]);
         }
    }
    for(i=0;i<5;i++){
    printf(" %d",arr[i]);
    }
    return 0;
}