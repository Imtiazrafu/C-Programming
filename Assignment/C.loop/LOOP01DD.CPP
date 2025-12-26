#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  long int n,r,x,i,sum=1,res=1,npr;
  printf("        n! ");
  printf("\nnPr=--------------");
  printf("\n     (n-r)!");
  printf("\n\nEnter the value of n:");
  scanf("%ld",&n);
  for(i=1;i<=n;i++)
     {
     sum=sum*i;
     }
  printf("n!=%ld",sum);
  printf("\nEnetr the value of r:");
  scanf("%ld",&r);
  printf("The value of n-r is:%ld",x=n-r);
  x=n-r;
  for(i=1;i<=x;i++)
     {
     res=res*i;
     }
  printf("\n(n-r)!=%ld",res);
  printf("\n\nResult:%ldC%ld=%ld",n,r,sum/res);

getch();}