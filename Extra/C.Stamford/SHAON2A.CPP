#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
long int x=-5,sum=0,i,n;

printf("Enter number: ");
scanf("%ld",&n);

   for(i=1;i<=n;i++)
      {
      sum=sum+x;
      x=x+4;
      }

printf("SUMMATION:%ld",sum);
getch();}