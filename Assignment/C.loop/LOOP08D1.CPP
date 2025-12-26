#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

  int i,j,r,c;
  printf("Enter the number of row:");
  scanf("%d",&r);
  c=r-2;
  printf("The number of coloum:%d\n",c);
     for(i=1;i<=r;i++)
     {
     for(j=1;j<=c;j++)
        printf("*");
     printf("\n");
     }

getch();}