#include<stdio.h>
#include<conio.h>
long int power(int p,int q);
void main()
{
clrscr();
long int x,n,res;
printf("Enter the value of x:");
scanf("%ld",&x);
printf("Enter the value of n:");
scanf("%ld",&n);
res=power(x,n);
printf("Answer:%ld",res);
getch();
}
  long int power(int p,int q)
    {
    long int i,rem=1;
    for(i=q;i>=1;i--)
    rem=rem*p;
    return rem;
    }