#include<stdio.h>
#include<conio.h>
int LCM(int a,int b);

void main(){
clrscr();
   int a,b,lcm;
   printf("Enter the value of a:");
   scanf("%d",&a);
   printf("Enter the value of b:");
   scanf("%d",&b);

   lcm=LCM(a,b);
   printf("\nLCM is:%d",lcm);

getch();}

int LCM(int a,int b)
    {
    int max,min,lcm,i;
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
       return lcm ;
       }
    }