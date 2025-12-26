#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  int n,a=0,b=1,sum,i,rem;
  printf("Enter a number:");
  scanf("%d",&n);
  printf("The fibonacci siries is:");
  for(i=1;i<=n;i++)
     {
     sum=a+b;
     rem=sum;
     if(i==1)
       a=0;
     else
       a=b;
     b=rem;
     printf(" %d",sum);
     }
getch();}