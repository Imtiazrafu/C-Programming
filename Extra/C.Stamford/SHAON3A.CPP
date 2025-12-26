#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

  int m,n,i,rem1=1,rem2=1;
  printf("Enter the value of n:");
  scanf("%d",&n);

     for(i=n;i>=1;i--)
     rem1=rem1*i;

  printf("factorial1:%d",rem1);
  printf("\nEnter the value of m:");
  scanf("%d",&m);

     for(i=m;i>=1;i--)
     rem2=rem2*i;

  printf("factorial2:%d",rem2);

  printf("\navarage:%d",(rem1+rem2)/2);
getch();}
