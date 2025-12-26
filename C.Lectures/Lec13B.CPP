#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

  int a[3]={2,4,6};
  int *p,*q;
  p=a;
  q=a;
  ((char*)p)++;
  q++;
  printf("%d",*p ^ *q);

getch();}