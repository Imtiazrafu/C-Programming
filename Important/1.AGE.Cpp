#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
   int d1,m1,y1,d2,m2,y2,d3,m3,y3;
   printf("\n\t\t\t     ***AGE CALCULATION***");
   printf("\n\n\n\n\t\t   dd mm yyyy");
   printf("\n\nGive Current date: ");
   scanf("%d%d%d",&d1,&m1,&y1);
   printf("\nGive Birth date  : ");
   scanf("%d%d%d",&d2,&m2,&y2);
   if(d1<d2)
     {
     d1=d1+30;
     m2=m2+1;
     }
   d3=d1-d2;
   if(m1<m2)
     {
     m1=m1+12;
     y2=y2+1;
     }
   m3=m1-m2;
   y3=y1-y2;
   if(y2>y1)
     {
     printf("\n\nAGE IS NOT APPLICABLE");
     }
   else
     {
     printf("\n\nAGE IS: %d year, %d month and %d day",y3,m3,d3);
     }
   printf("\n\n\n\n\n\n\n\n\n\t\t\t\t    ***END***");

getch();}