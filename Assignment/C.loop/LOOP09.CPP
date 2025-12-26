#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int i,k,rem,num,sum=0;
for(i=1;i<=10000;i++)
   {
   num=i;
   sum=0;
   for(k=1;k<=i;k++)
      {
      rem=num%10;
      sum=sum+(rem*rem*rem);
      num=num/10;
      }
   if(sum==i)
   printf("%d\n",i);
   }

getch();}