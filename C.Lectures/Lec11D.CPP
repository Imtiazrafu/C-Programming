#include<stdio.h>
#include<conio.h>

void swap(int x,int y);
void main(){
clrscr();

int a=10,b=20;
printf("a:%d  b:%d",a,b);
swap (a,b);

getch();}
     

     void swap(int x,int y)
              {
              int temp;
              temp=x;
              x=y;
              y=temp;
              printf("\na:%d  b:%d",x,y);
              }
