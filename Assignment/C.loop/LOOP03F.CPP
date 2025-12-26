#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  long int x=2,sum=1;
  for(x=2;x<=37;x=x+5)
     sum=sum*x;
  printf("2*7*12*37=?");
  printf("\nSum of the serie=%ld",sum);
getch();}