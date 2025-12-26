#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

  int n,c,j,i=1,x,t,p,q;
  printf("n=");
  scanf("%d",&n);
  t=n;
  while(n>0)
       {
       for(c=1;c<=(n-1);c++)
	  printf(" ");
       for(j=1;j<=i;j++)
	  printf("*");
	  printf("\n");
	  i=i+2;
	  n--;
       }
  x=j-3;
  while(n<t)
       {
       for(p=1;p<=(n+1);p++)
	  printf(" ");
       for(q=1;q<=x;q++)
	  printf("*");
       printf("\n");
       x=x-2;
       n++;
       }

getch();}