#include<stdio.h>
#include<conio.h>
void main()
{
clrscr();
float C,F;

printf("Enter temperature in celsius:");
scanf("%f",&C);
printf("The temp in fahrenhiet is:%f",(((C/5)*9)+32));

printf("\n\nEnter temperature in fahrenheit:");
scanf("%f",&F);
printf("The temp in clsiuse is:%f",((F-32)/9)*5);


//printf("\nThe temp in kelvin is:%f",(((F-32)/9)*5)+273);
getch();
}