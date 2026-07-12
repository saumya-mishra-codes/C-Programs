#include<stdio.h>
int main()
{
    float b;
    int a;
    printf("enter an integer :");
    scanf("%d",&a);
    b=a; // implicit type conversion
    printf("%d\n",a);
    printf("%f\n",b);
     return 0;
}