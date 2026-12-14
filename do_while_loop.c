#include<stdio.h>
int main(){
    int i=1;
    int digit;
    int n;
    int reverse=0;
    printf("enter n :");
    scanf("%d",&n);
    do{
       digit=n%10;
       reverse=reverse*10+digit;
        n=n/10;
        }
    while(n>0);
     printf("%d\n", reverse);

     return 0;
}