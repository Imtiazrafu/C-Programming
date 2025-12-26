#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int x=6,y=4,z=5,k=5,m=1;

if(x>y)
    {
    k++;
    m++;
      
    if(y<z)
        {
        k++;
        }
    
     else
        {
        m++;
        }
     }

else
   {
   k++;
   }

x++;
y++;
printf("x:%d y:%d z:%d k:%d m:%d",x,y,z,k,m);
getch();}