#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int num;
printf("enter a number");
scanf("%d",&num);
if(num>0)
   {
   printf("the number is positive");
   num*4;
   printf("\n multiplying by 4 result is%d",num*4);
   }

else
   printf("the number is negative");

getch();}