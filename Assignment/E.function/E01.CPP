#include<stdio.h>
#include<conio.h>
long int factorial(int p);
void main()
{
clrscr();
long int n,res;
printf("Enter the value of n:");
scanf("%ld",&n);
res=factorial(n);
printf("Answer:%ld",res);
getch();
}
   long int factorial(int p)
     {
     int i,rem=1;
     for(i=p;i>=1;i--)
     rem=rem*i;
     return rem;
     }
