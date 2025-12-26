#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int i,sum,y,z;
sum=3;
y=i%3;
i=59;
 
  if(y==2)
     {
     sum=sum*i;
     }
  else
     {
     sum=sum-i;
     }

i++;
i++;
z=i%2;
printf("sum:%d  z:%d  i:%d  y:%d\n",sum,z,i,y);

getch();}