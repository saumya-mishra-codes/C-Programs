#include<stdio.h>
int main(){
    int a;
    printf("enter first number :");
    scanf("%d",&a);
    int b;
    printf("enter second number :");
    scanf("%d",&b);
    int sum=0;
    for(int i=a;i<=b;i++){
        if(i%2!=0){
            sum+=i;
                   } 
            }
             printf("%d\n",sum);
      return 0;
}