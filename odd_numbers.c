#include<stdio.h>
int main(){
    int a;
    printf("enter first number :");
    scanf("%d",&a);
    int b;
    printf("enter second number :");
    scanf("%d",&b);
    for(int i=a;i<=b;i++){
        if(i%2!=0){
            printf("%d\n",i);
        } 
    }
    return 0;
}