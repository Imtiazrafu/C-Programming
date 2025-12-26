#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  int n,c,j,i=1;
  printf("n=");
  scanf("%d",&n);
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
getch();}