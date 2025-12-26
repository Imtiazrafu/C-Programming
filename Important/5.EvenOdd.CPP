/*Write a program to detect if a number is even or odd.*/

#include<stdio.h>
#include<conio.h>

void main()
{
   clrscr();
   int num;
   printf("Give the number: ");
   scanf("%d",&num);
   if(num%2==0)
   {
      printf("EVEN");
   }
   else
   {
      printf("ODD");
   }
   getch();
}