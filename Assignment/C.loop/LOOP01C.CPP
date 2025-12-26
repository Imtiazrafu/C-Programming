#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  long int n,r, i,sum=1, j,rem=1, k,x,res=1, lob,ncr;
  printf("       n! ");
  printf("\nnCr=--------------");
  printf("\n     r!*(n-r)!");
  printf("\n\nEnter the value of n=");
  scanf("%ld",&n);
  printf("Enter the value of r=");
  scanf("%ld",&r);

  for(i=n;i>=1;i--)
     sum=sum*i;

  for(j=r;j>=1;j--)
     rem=rem*j;

  x=n-r;
  for(k=x;k>=1;k--)
     res=res*k;

  lob=res*rem;
  ncr=sum/lob;
  if(n<r)
  printf("Result:Math error!!!");
  else
  printf("Result:%ldC%ld=%ld",n,r,ncr);
getch();}