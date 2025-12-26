#include<stdio.h>
#include<conio.h>
int Lcm(int a,int b);

void main(){
clrscr();
   int a,b,n,i,lcm;
   printf("How many numbers?\nAns: ");
   scanf("%d",&n);
   printf("\nEnter a number: ");
   scanf("%d",&a);
   lcm=a;
   for(i=1;i<n;i++)
      {
      printf("Enter another number: ");
      scanf("%d",&b);
      lcm=Lcm(lcm,b);
      }
   printf("\nThe LCM: %d",lcm);
getch();}

int Lcm(int a,int b)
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
    for(i=1;;i++)
       {
       lcm=max*i;
       if(lcm%min==0)
	 return lcm;
       }
}
