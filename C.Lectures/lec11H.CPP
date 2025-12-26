#include<stdio.h>
#include<conio.h>

void square(int n)
     {
     printf("the square of %d is %d\n",n,n*n);
     }

void main(void){
clrscr();

int index;
for(index=1;index<=10;index++)
    square(index);

getch();}