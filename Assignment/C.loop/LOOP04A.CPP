#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  int num,i;
  printf("The number: ");
  scanf("%d",&num);
  for(i=2; i<=num/2; i++)
     {
     if(num%i==0)
     break;
     }
  if(i>num/2)
    printf("PRIME NUMBER");
  else
    printf("NOT PRIME");
getch();}