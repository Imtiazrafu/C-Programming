#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
   int a,b,n,i,j,lcm,max,min;
   printf("How many numbers?\nAns: ");
   scanf("%d",&n);
   printf("\nEnter a number: ");
   scanf("%d",&a);
   for(j=1; j<n; j++)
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
