#include<stdio.h>
int main(){
    int i=1;
    int sum=0;
    int digit;
    int n;
    printf("enter n :");
    scanf("%d",&n);
   while(n>0){
    digit=n%10;
    sum+=digit;
    n=n/10;
   }
   printf("total :%d",sum);
     return 0;
}