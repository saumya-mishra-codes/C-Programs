#include<stdio.h>
#include<math.h>
int main()
{
    int a,b;
    int power;
    printf("enter base :");
    scanf("%d",&a);
     printf("enter power:");
     scanf("%d",&b);
    power=pow(a,b);
     printf("%d\n",power);
     return 0;
}