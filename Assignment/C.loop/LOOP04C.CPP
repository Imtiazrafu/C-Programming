#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  int i,j,n,flag,count=0;
  printf("How many prime number you want to see?\nAns:");
  scanf("%d",&n);
  printf("%d prime numbers are:",n);
  for(j=1; count<n; j++)
     {
     flag=0;
     for(i=2;i<=j/2;i++)
	{
	if(j%i==0)
	  {
	  flag=1;
	  break;
	  }
	}
     if(flag==0)
       {
       count++;
       printf("%d,",j);
       }
     }
getch();}