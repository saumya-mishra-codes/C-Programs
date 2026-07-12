#include<stdio.h>
void swap(int *x , int *y){
    int temp =*x;
    *x=*y;
    *y=temp;
}
int main(){
int a;
printf("enter a : ");
scanf("%d",&a);
int b;
printf("enter b : ");
scanf("%d",&b);
printf("%d %d",a,b);
printf("\n");
swap(&a,&b);
printf("%d %d",a,b);
printf("\n");
return 0;
}