#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  float n,sum=0;
  for(n=3;n<=1691;n=n+8)
     {
     sum=sum+n;
     }
  printf("3+11+.....+1691=?");
  printf("\nSUM=%f",sum);
getch();}