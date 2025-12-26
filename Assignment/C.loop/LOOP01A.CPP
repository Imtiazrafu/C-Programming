#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  long int x,n,i,rem=1;
  printf("\nDetermine x^n=?");
  printf("\nEnter the value of x=");
  scanf("%ld",&x);
  printf("Enter the value of n=");
  scanf("%ld",&n);
  for(i=n;i>=1;i--)
     rem=rem*x;
  printf("Result:%ld^%ld=%ld",x,n,rem);
getch();}
