#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  int num,i,is_prime;
  printf("Enetr the number to test:");
  scanf("%d",&num);
  is_prime=1;
  for(i=2;i<=num/2;i++)
     {
     if((num%i)==0)
       is_prime=0;
     }
  if(is_prime==1)
    printf("the number is prime");
  else
    printf("the number is not prime");
getch();}