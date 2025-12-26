#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  long int i,n,res=1;
  printf("\nDetermine n=!");
  printf("\nEnter the value of n=");
  scanf("%ld",&n);
  for(i=1;i<=n;i++)
     {
     res=res*i;
     }
  printf("Result:%ld!=%ld",n,res);
getch();}
