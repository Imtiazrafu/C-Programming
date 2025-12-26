#include<stdio.h>
#include<conio.h>
#include<math.h>
int sum(int p,int q,int r,int s,int t);
float average(float o);
float sd(float m,float n);

void main()
{
clrscr();
int a,b,c,d,e,x;
float y,z;
printf("Enter the value of a:");
scanf("%d",&a);
printf("Enter the value of b:");
scanf("%d",&b);
printf("Enter the value of c:");
scanf("%d",&c);
printf("Enter the value of d:");
scanf("%d",&d);
printf("Enter the value of e:");
scanf("%d",&e);
x=sum(a,b,c,d,e);
printf("\nSUM of those number is=%d",x);
y=average(x);
printf("\nAVERAGE=%f",y);
z=sd(x,y);
printf("\nStandard deviation=%f",z);

getch();
}
int sum(int p,int q,int r,int s,int t)
{
	return p+q+r+s+t;
}
float average(float o)
{
	return o/5;
}
float sd(float m,float n)
{
 return (sqrt(m-n));
}