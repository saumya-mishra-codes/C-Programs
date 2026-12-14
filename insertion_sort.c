#include<stdio.h>
int sort(int arr[],int n){
    for(int i=1;i<n;i++){
   int cur=arr[i];
   int prev=i-1;
   while (prev>=0 && arr[prev]>cur)
   {
    arr[prev+1]=arr[prev];
    prev--;
   }
   arr[prev+1]=cur;
    }
}
void print(int arr[],int n){
  for(int i=0;i<n;i++){
    printf(" %d",arr[i]);
  }
}
int main(){
    int arr[5]={50,90,10,600,70};
    int n=5;
    sort(arr,n);
    print(arr,n);
   return 0;
}