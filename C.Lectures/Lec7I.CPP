#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int a=205;

if(a>0)
   {
   a=a-100;
   printf("a: %d\n",a);
   
   if(a>=0)
      {
      if(a>=0)
	 {
         a=a*2;
         a=0;
         printf("a: %d\n",a);
         a=a+a;
         }
      }
   else
      {
      if(a<500)
	 {
	 printf("a: %d\n",a);
	 a=a*2;
	 }
      else
	 {
	 a=a*5;
	 a=a+a;
	 }
      }
   a=400;
   }

else
   {
   a=a+3;
   printf("%d\n",a);
   a=a+30;
   }

printf("a: %d\n",a);

getch();}