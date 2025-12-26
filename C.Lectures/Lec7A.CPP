#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int i,sum,y;
sum=10;
i=5;
i++;
i++;
i=i-2;
y=i%2;
    
 if(y==0)
    {
    sum=sum*i;
    }
 else
    {
    sum=sum-i;
    }

printf("sum: %d\n",sum);
getch();}