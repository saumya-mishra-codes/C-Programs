#include<stdio.h>
int main()
{
  int x;
  printf("enter first number :");
  scanf("%d",&x);
   int y;
  printf("enter second number :");
  scanf("%d",&y);
   int z;
  printf("enter third number :");
  scanf("%d",&z);
  int sm=(x<y)?((x<z)?x:z):((y<z)?y:z);
  printf("smallest number is : %d\n",sm);
       return 0;
}           