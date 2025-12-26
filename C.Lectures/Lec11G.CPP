#include<stdio.h>
#include<conio.h>

int swap(int p,int q);
void main(){
clrscr();

int x=2,y=3;
printf("Before swap x=%d and y=%d\n",x,y);
printf("After swap x=%d and y=%d",swap(x,y));

getch();}

     int swap(int p,int q)
             {
             int temp;
             temp=p;
             p=q;
             q=temp;
             }