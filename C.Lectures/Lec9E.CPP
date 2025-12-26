#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int n;
scanf("%d",&n);
switch(n)
      {
      case 1:printf("saturday");
      case 2:printf("sunday");
      case 3:printf("monday");
      case 4:printf("tuesday");
      case 5:printf("wednesday");
      case 6:printf("thursday");
      case 7:printf("friday");
      default:printf("you should enter a value between 1 to 7");
      }

getch();}