#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  long int n,r, i,sum=1, j,rem=1, k,x,res=1, lob,npr,ncr;
  printf("Enter the value of n:");
  scanf("%ld",&n);
  printf("Enter the value of r:");
  scanf("%ld",&r);
  for(i=n;i>=1;i--)
     sum=sum*i;
  printf("n!=%ld",sum);
  x=n-r;
  for(k=x;k>=1;k--)
     res=res*k;
  npr=sum/res;
  printf("\nnPr=%ld",npr);
  for(j=r;j>=1;j--)
     rem=rem*j;
  lob=res*rem;
  ncr=sum/lob;
  printf("\nnCr=%ld",ncr);
getch();}