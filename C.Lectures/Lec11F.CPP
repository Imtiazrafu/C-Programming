#include<stdio.h>
#include<conio.h>

void swap (int x,int y);
void main(){
clrscr();

int x=2,y=3;
printf("Before swap x=%d and y=%d\n",x,y);
swap (x,y);
printf("After swap x=%d and y=%d",x,y);

getch();}

     void swap (int x,int y)
               {
               int temp;
               temp=x;
               x=y;
               y=temp;
               }