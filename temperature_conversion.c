#include<stdio.h>
int main()
{
 float f,c;
  printf("enter temperature in farenheit :");
  scanf("%f",&f);
  printf("enter temperature in celsius :");
  scanf("%f",&c);
  float celsius=(f-32)*5/9;
  printf("%f\n",celsius); 
  float farenheit=(c*9/5)+32;
  printf("%f\n",farenheit);  
   return 0;
}           