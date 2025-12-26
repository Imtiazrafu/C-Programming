#include<stdio.h>
#include<conio.h>
int MIN(int a,int b);

void main(){
clrscr();

int x=10,y=20;
printf("minimum:%d",MIN(x,y));

getch();}

      int MIN(int a,int b)
	     {
	     if(a<b)
	        return a;
	     else
	        return b;
	     }
