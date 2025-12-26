#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

  int n,c,j,i,t,p,q;
  printf("n=");
  scanf("%d",&n);
  t=n;
  while(n>0)
       {
       for(p=t;p>n;p--)
	  printf(" ");
       for(q=1;q<=(n+(n-1));q++)
	  printf("*");
       printf("\n");
       n--;
       }
  i=q+1;
  t=t-1;
  while(t>0)
       {
       for(c=1;c<=(t-1);c++)
	  printf(" ");
       for(j=1;j<=i;j++)
	  printf("*");
       printf("\n");
       i=i+2;
       t--;
       }

getch();}