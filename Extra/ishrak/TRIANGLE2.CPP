#include<stdio.h>
#include<conio.h>
void main()
{
clrscr();
int i,k,n;
printf("enter the number of rows");
scanf("%d",&n);
int c=1;     //column
int s=n-1;   //space

for(i=1;i<=n;i++)
{
    //printing space
    for(k=1;k<=s;k++)
      printf(" ");


   for(k=1;k<=c;k++)
   printf("*");
   c=c+2;
   printf("\n");
   }
   getch();
   }
