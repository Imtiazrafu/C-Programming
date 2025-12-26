#include<stdio.h>
#include<conio.h>
int GCD(int p,int q);
void main()
{
clrscr();
int a,b,res;
printf("Enter a:");
scanf("%d",&a);
printf("Enter b:");
scanf("%d",&b);
res=GCD(a,b);
printf("GCD is:%d",res);
getch();
}
   int GCD(int p,int q)
   {
   int rem;
   while(q>0)
	{
	rem=p%q;
	p=q;
	q=rem;
	}
   return p;
   }

