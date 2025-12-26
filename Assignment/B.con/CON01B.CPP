#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  int a,b,c;
  printf("Enter 1st num a:");
  scanf("%d",&a);
  printf("Enter 2nd num b:");
  scanf("%d",&b);
  printf("Enter 3rd num c:");
  scanf("%d",&c);
    if(a>b&&a>c)
      printf("maximum number is:a=%d",a);
    if(b>a&&b>c)
      printf("maximum number is:b=%d",b);
    if(c>a&&c>b)
      printf("maximum number is:c=%d",c);
    if(a<b&&a<c)
      printf("\nminimum number is:a=%d",a);
    if(b<a&&b<c)
      printf("\nminimum number is:b=%d",b);
    if(c<a&&c<b)
      printf("\nminimum number is:c=%d",c);
getch();}