/*Finding sum of the individual digits of a given number.*/

#include<stdio.h>
#include<conio.h>

int main()
{
   int rem,sum=0;
   long num;
   printf("Give the number: ");
   scanf("%ld",&num);
   while(num>0)
   {
      rem=num%10;
      sum=sum+rem;
      num=num/10;
   }
   printf("The sum of the individual digit is: %d",sum);
   getch();
   return 0;
}
