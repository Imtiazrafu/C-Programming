#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  int num1,num2,i,n,l;
  printf("Enter a number:");
  scanf("%d",&num1);
  printf("Enter another no. must be grater than 1st no:");
  scanf("%d",&num2);
  printf("prime numbers are:");
  n=2;
  for(i=num1;i<=num2;i++)
     {
     while (n<=i/2)
	   {
	   if (i%n==0)
	      break;
	      ++n;
	   }
     if(n>i/2&&i!=0)
       printf("%d ",i);
     n=2;
     }
getch();}