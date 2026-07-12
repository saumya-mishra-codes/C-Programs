#include<stdio.h>
int main()
{
    int n;
    printf("enter a number :");
    scanf("%d",&n);
    int fact=1;
  for(int i=1;i<=n;i++){
   fact*=i;
    printf("%d\n",fact); //prints all the factors

  }
   printf("factorial is : %d\n",fact);

       return 0;
}           