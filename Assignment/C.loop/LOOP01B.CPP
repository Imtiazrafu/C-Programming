#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  long int n,i,rem=1;
  printf("\nDetermine n!=?");
  printf("\nEnter the value of n=");
  scanf("%ld",&n);
  for(i=n;i>=1;i--)
     rem=rem*i;
  printf("Result:%ld!=%ld",n,rem);
getch();}
