#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  int a,b,c,rem;
  printf("Enter the value of a:");
  scanf("%d",&a);
  printf("Enter the value of b:");
  scanf("%d",&b);
  printf("Enter the value of c:");
  scanf("%d",&c);
  while(b>0)
       {
       rem=a%b;
       a=b;
       b=rem;
       }
  while(c>0)
       {
       rem=a%c;
       a=c;
       c=rem;
       }
  printf("\nGCD is:%d",a);
getch();}
