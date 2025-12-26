#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  long int i,x,n,res=1;
  printf("\nDetermine x^n=?");
  printf("\nEnter the value of x=");
  scanf("%ld",&x);
  printf("Enter the value of n=");
  scanf("%ld",&n);
  for(i=0;i<n;i++)
     res=res*x;
  printf("Result:%ld^%ld=%ld",x,n,res);
getch();}