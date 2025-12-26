#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  int i,j,m,n;
  printf("Enter the number of row:");
  scanf("%d",&n);
  m=n;
  printf("Enter the number of coloum:%d\n\n",m);
  for(i=1;i<=n;i++)
     {
     for(j=1;j<=m;j++)
	printf("*");
     m--;
     printf("\n");
    }
getch();}