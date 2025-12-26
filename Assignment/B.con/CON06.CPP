#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

long int num1,num2,rem,pro,sum=0;
printf("enter the number1:");
scanf("%ld",&num1);

  rem=num1%10;
  pro=rem*10000;
  sum=sum+pro;

  num2=num1/10;
  rem=num2%10;
  pro=rem*1000;
  sum=sum+pro;

  num2=num2/10;
  rem=num2%10;
  pro=rem*100;
  sum=sum+pro;

  num2=num2/10;
  rem=num2%10;
  pro=rem*10;
  sum=sum+pro;

  num2=num2/10;
  rem=num2%10;
  pro=rem*1;
  sum=sum+pro;

printf("The reverse number is:%ld",sum);
if(sum==num1)
printf("\nThe reverse number and the original numbers are equal");
else
printf("\nThe reverse number and the original numbers are not equal");

getch();}
