#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  long int x=7,sum=0,i;
  for(i=1;i<=100;i++)
     {
     sum=sum+x;
     x=x+13;
     }
  printf("7+20+33+...(up to 100th term)=?");
  printf("\nSUM=%ld",sum);
getch();}