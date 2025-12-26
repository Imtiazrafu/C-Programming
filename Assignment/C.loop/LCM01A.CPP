#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
   int a,b,max,min,lcm,i;
   printf("Enter the value of a:");
   scanf("%d",&a);
   printf("Enter the value of b:");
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
   for(i=1; ;i++)
      {
      lcm=max*i;
      if(lcm%min==0)
	{
	printf("\nLCM=%d",lcm);
	break;
	}
      }

getch();}