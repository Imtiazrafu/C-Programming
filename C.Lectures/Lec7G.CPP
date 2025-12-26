#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
int a=105;
  
if(a>0)
    {
    printf("a: %d\n",a);
    a=a-10;
    if(a>=100)
        {
	a=0;
        }
    else
        {
	if(a<500)
	    {
	    a=a*2;
	    printf("a: %d\n",a);
	    }
	else
	    {
	    a=a*5;
	    }
        }
     a=400;
     }
else
   {
   a=a+3;
   printf("%d\n",a);
   }
printf("a: %d\n",a);

getch();}