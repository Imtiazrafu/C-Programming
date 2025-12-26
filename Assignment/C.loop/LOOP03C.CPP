#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  long int x=5,sum=0,i;
  for(i=1;i<=75;i++)
     {
     sum=sum+x;
     if(x>0)
       x=(x+6)*(-1);
     else
       x=(x-6)*(-1);
     }
  printf("5-11+17...(up to 75th term)=?");
  printf("\nSUM=%ld",sum);
getch();}