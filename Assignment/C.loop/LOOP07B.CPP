#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
   int i,n;
   long a,b,sum;
   printf("\n\n\nNo. of position: ");
   scanf("%d",&n);
   a=0; b=1;
   printf("\n\nFibonaccr series: %ld, %ld, ",a,b);
   for(i=2; i<n; ++i)
      {
      sum=a+b;
      printf("%ld, ",sum);
      a=b;
      b=sum;
      }

getch();}
