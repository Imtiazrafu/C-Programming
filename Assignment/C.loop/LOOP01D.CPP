#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  long int n,r, i,sum=1, j,x,res=1,npr;
  printf("        n! ");
  printf("\nnPr=--------------");
  printf("\n     (n-r)!");
  printf("\n\nEnter the value of n=");
  scanf("%ld",&n);
  printf("Enter the value of r=");
  scanf("%ld",&r);
  for(i=n;i>=1;i--)
     sum=sum*i;
  x=n-r;
  for(j=x;j>=1;j--)
     res=res*j;
  npr=sum/res;
  printf("Result:%ldC%ld=%ld",n,r,npr);

getch();}