#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

  int i,n,k;
  printf("enter the number of rows:");
  scanf("%d",&n);
  for(i=1;i<=n;i++)
     {
     if(i==1||i==n)
       {
       for(k=1;k<=n;k++)
       printf("*");
       }
     else
       {
       for(k=1;k<=n;k++)
	  {
	  if(k==1||k==n)
	  printf("*");
	  else
	  printf(" ");
	  }
       }
     printf("\n");
     }

getch();}