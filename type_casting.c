#include<stdio.h>
int main()
{
    float a;
    int b;
    printf("enter a float number :");
    scanf("%f",&a);
   b=(int)a; //type casting
    printf("%d\n",b);
     return 0;
}