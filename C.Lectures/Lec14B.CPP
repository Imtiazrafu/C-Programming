#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

   int a[5]={4,2,7,5,3}, b[5]={1,3,7,4,9,}, i,j;
   for(i=0;i<5;i++)
      {
      j=i+7;
      a[i]=a[i]+b[j%5];
      printf("%d ",a[i]);
      }
   
   for(i=2;i<7;i++)
   printf("  %d ",a[i%5]);

getch();}