#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int i,j,x=0;
for(i=0;i<=3;i++)
   for(j=0;j<i;j++)
      switch(i+j-2)
            {
            case 1:x+=3;
            break;
            case -1:x+=1;
            break;
            case 0:x-=2;
            break;
            default:x-=1;
            }

printf("%d",x);
getch();}
