#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
   int a,b,n,i,j,lcm,max,min;
   printf("Enter a number: ");
   scanf("%d",&a);
   for(j=1; j<3; j++)
      {
      printf("Enter another number : ");
      scanf("%d",&b);
      if(a>b)
	{
	max=a;
	min=b;
	}
      else
	{
	max=b;
	min=a;
	}
      for(i=1;;i++)
	 {
	 lcm=max*i;
	 if(lcm%min==0)
	   {
	   a=lcm;
	   break;
	   }
	 }
      }
   printf("\nThe LCM is: %d",lcm);

getch();}
