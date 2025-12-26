#include<stdio.h>
#include<conio.h>
int Lcm(int a, int b);

void main(){
clrscr();
   int a,b,c,lcm;
   printf("Enter  number no1: ");
   scanf("%d",&a);
   printf("Enter  number no2: ");
   scanf("%d",&b);
   lcm=Lcm(a,b);
   printf("Enter  number no3: ");
   scanf("%d",&c);
   lcm=Lcm(lcm,c);
   printf("\n\nThe LCM is: %d",lcm);
getch();}

int Lcm(int a, int b)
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
       return lcm;
       }
    }
