#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  int a,b;
  printf("The cost prize is a:");
  scanf("%d",&a);
  printf("The selling prize is b:");
  scanf("%d",&b);
    if(a>b)
      printf("He has made loss and the ammount of loss is:%d",a-b);
    if(b>a)
      printf("He has made profit and the ammount of profit is:%d",b-a);
getch();}