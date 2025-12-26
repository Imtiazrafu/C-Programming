#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  int a,b,c,i;
  printf("Enter the value of a:");
  scanf("%d",&a);
  printf("Enter the value of b:");
  scanf("%d",&b);
  printf("Enter the value of c:");
  scanf("%d",&c);
  for(i=1; ;i++)
     {
     if(i%a==0&&i%b==0&&i%c==0)
     break;
     }
  printf("\nLCM is:%d",i);
getch();}