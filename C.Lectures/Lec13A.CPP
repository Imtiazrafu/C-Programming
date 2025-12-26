#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

  int a[3]={2,4,6};
  int *p;
  p=a;
  ((char*)p)++;
  printf("%d",*p & a[0]);

getch();}