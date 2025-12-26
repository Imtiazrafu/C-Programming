#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

  int i,n,k;
  printf("enter the number of rows");
  scanf("%d",&n);
  int c=(2*n)-1;
  int s=0;
  for(i=1;i<=n;i++)
     {
     for(k=1;k<=s;k++)
     printf(" ");
     s++;
     for(k=1;k<=c;k++)
	printf("*");
     c=c-2;
     printf("\n");
     }
  c=3;
  s=n-2;
  n=n-1;
  for(i=1;i<=n;i++)
     {
     for(k=1;k<=s;k++)
	printf(" ");
     s--;
     for(k=1;k<=c;k++)
	printf("*");
     c=c+2;
     printf("\n");
     }

getch();}