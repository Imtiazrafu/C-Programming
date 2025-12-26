#include<stdio.h>
#include<conio.h>
int year(int y);
void main()
{
clrscr();
int x,res;
printf("Enter any year:");
scanf("%d",&x);
res=year(x) ;
getch();
}
   int year(int y)
   {

   if(y%400==0)
       return	printf("It is leap year");
   else if(y%100==0)
       return	printf("It is not leap year");
   else if(y%4==0)
       return	printf("It is leap year");

   else
       return	printf("It is not leap year");
   }
