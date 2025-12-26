#include<stdio.h>
#include<conio.h>

int my_func(int a);
void main(){
clrscr();

   int i,r;
   for (i=0;i<2;i++)
       {
       r=my_func(i);
       printf("Value:%d\n",r);
       }

getch();}

   
   int my_func(int a)
              {
              int b;
              b=a+a;
              return a;
              }