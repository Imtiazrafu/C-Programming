#include<stdio.h>
#include<conio.h>
int check(int yr);

void main()
{
clrscr();
int year,x;
printf("Enter year?");
scanf("%d",&year);

x=check(year);
if(x==1)
	printf("It is a leap year");
else
	printf("It is not a leap year");

getch();
}
    int check(int yr)
    {
    if(yr%400==0)
	return 1;
    else if(yr%100==0)
	return 0;
    else if(yr%4==0)
	return 1;

    else
	return 0;

     }