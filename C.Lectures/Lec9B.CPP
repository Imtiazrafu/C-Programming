#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int i;

for(i=0;i<5;i++)
   {
   printf("Text1\n");
   if(i>=3)
       {
       printf("Text3\n");
       break;
       printf("Text4\n");
       }
   }

printf("Text5\n");
getch();}
