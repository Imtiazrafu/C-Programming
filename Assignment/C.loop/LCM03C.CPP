#include<stdio.h>
#include<conio.h>
int Lcm(int a, int b);

void main(){
clrscr();
   int n,a,b,c,lcm,i;
   printf("How many numbers?\nAns: ");
   scanf("%d",&n);
   printf("Numbers are: ");
   scanf("%d%d",&a,&b);
   lcm=Lcm(a,b);
   for(i=2; i<n; i++)
      {
      scanf("%d",&c);
      lcm=Lcm(lcm,c);
      }
   printf("The LCM: %d",lcm);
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
	 break;
      }
    return lcm;
    }
