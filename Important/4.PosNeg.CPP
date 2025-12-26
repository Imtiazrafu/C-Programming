/*Write a program to detect if a number is positive or negative.*/

#include<stdio.h>
#include<conio.h>
int main()
{
   int a;
   printf("Give the number: ");
   scanf("%d",&a);
   if(a<0)
   {
      printf("NEGATIVE");
   }
   else
   {
      printf("POSITIVE");
   }

   getch();
   return 0;
}
