#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
int a=100;

if(a>0)
    {
    printf("a: %d\n",a);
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
    }
else
    {
    a=a+3;
    printf("%d\n",a);
    }

printf("a: %d\n",a);
printf("Is this the end?");

getch();}