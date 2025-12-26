#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

  long int num,rem,pro,sum=0;
  printf("Enter a five digit number:");
  scanf("%ld",&num);

  rem=num%10;
  pro=rem*10000;
  sum=sum+pro;

  num=num/10;
  rem=num%10;
  pro=rem*1000;
  sum=sum+pro;

  num=num/10;
  rem=num%10;
  pro=rem*100;
  sum=sum+pro;

  num=num/10;
  rem=num%10;
  pro=rem*10;
  sum=sum+pro;

  num=num/10;
  rem=num%10;
  pro=rem*1;
  sum=sum+pro;

  printf("The reverse of the number is:%ld",sum);

getch();}