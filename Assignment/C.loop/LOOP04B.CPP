#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  int num1,num2,i,j,c,d;
  printf("Enter a number:");
  scanf("%d",&num1);
  printf("Enter another no. must be grater than 1st no:");
  scanf("%d",&num2);
   printf("prime numbers are:");
  for(i=num1;i<=num2;i++)
     {
     c=0;
     for(j=1;j<=i;j++)
	{
	d=i%j;
	if(d==0)
	c=c+1;
	}
     //if(i==1)
     //printf("%d ",i);
     if(c<3)
     printf("%d ",i);
     }
getch();}
