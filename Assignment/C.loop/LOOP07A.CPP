#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  int n,a,b,sum,i,rem;
  a=0;
  b=1;
  printf("Enter the value of n:");
  scanf("%d",&n);
  printf("The fibonacci numbers are:");
  for(i=1;i<=n;i++)
     {
     sum=a+b;
     rem=sum;
     a=b;
     b=rem;
     printf("  %d",sum);
     }
getch();}