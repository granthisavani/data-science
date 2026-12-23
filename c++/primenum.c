#include<stdio.h>
int main()
{
   int n;
   printf("enter the number : ");
   scanf("%d",&n);
   
   if(n%1==0 && n%n==0)
   {
   	printf("prime number !!");
   }
   else
   {
   	printf("not a prime number !!");
   }
   return 0;
}
