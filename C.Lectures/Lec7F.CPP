#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int x=16,y=4,z=5,k=5,m=1;

if(x>y)
    {
    x++;
    y++;
    y=y+4;
      
    if(y<z)
	{
        k=k+3;
        k++;
	}
     else
	{
	m=m+1;
	}
     }
else
     {
     k++;
     }
x++;
y++;
z=z*y;
printf("x:%d y:%d z:%d k:%d m:%d",x,y,z,k,m);

getch();}