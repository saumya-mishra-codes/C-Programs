#include<stdio.h>
int main(){
    int arr[5];
    int i,high,low;
    high=4;
    low=0;
    int found=0;
    printf("enter sorted array :\n");
    for(i=0;i<5;i++){
    scanf("%d",&arr[i]);
    }
    int n;
     printf("enter the number to be found :");
    scanf("%d",&n);
     for(i=0;low<=high;i++){
        int mid=(low+high)/2;
         if(n==arr[mid]){
            found=1;
             printf("element found :%d",arr[mid]);
            break;
             }
             
         else if(n<arr[mid]){
            high=mid-1; 
        }
        else if(n>arr[mid]){
           low=mid+1;
        }
     }
     if(found==0){
                printf("element not found\n");
     }
    return 0;
}