#include<stdio.h>
#include<conio.h>
#define row 3
#define col 2
void main(){
clrscr();

int array [row][col],i,k;
for(i=0;i<row;i++)
   for(k=0;k<col;k++)
      scanf("%d",&array[i][k]);

for(i=0;i<row;i++)
   {
   for(k=0;k<col;k++)
      printf("%d ",array[i][k]);
      printf("\n");
   }

getch();}