#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  long int n,r,x,i,sum=1,rem=1,res=1,lob,ncr;
  printf("       n! ");
  printf("\nnCr=--------------");
  printf("\n     r!*(n-r)!");

  printf("\n\nEnter the value of n=");
  scanf("%ld",&n);
  for(i=1;i<=n;i++)
     {
     sum=sum*i;
     }
  printf("n!=%ld\n",sum);
  printf("Entr the value of r=");
  scanf("%ld",&r);
  for(i=1;i<=r;i++)
     {
     rem=rem*i;
     }
  printf("r!=%ld\n",rem);
  printf("The value of n-r is=%ld",x=n-r);
  x=n-r;
  for(i=1;i<=x;i++)
     {
     res=res*i;
     }
  printf("\n(n-r)!=%ld",res);
  lob=rem*res;
  ncr=sum/lob;
  if(n<r)
  printf("\n\nResult:Math error!!!");
  else
  printf("\n\nResult:%ldC%ld=%ld",n,r,ncr);
getch();}
