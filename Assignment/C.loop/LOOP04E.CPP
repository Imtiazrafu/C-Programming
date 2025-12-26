#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  int i,j,flag,count=0;
  printf("Show 100 prime numbers:");
  for(j=1; count<100; j++)
     {
     flag=0;
     for(i=2; i<=j/2; i++)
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
	  if(count==100)
	    {
	    printf("%d",j);
	    }
	  else
	    printf("%d,",j);
	  }
     }
getch();}