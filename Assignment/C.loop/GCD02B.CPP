#include <stdio.h>
#include <conio.h>
int GCD (int a,int b);

void main (){
clrscr ();

   int i,a,b,gcd;
   printf("Enter a number:");
   scanf("%d",&a);
   gcd=a;
   for(i=1; i<3; i++)
      {
      printf("Enter another number:");
      scanf("%d",&b);
      gcd=GCD(gcd,b);
      }
   printf ("\nGCD is:%d", gcd);

getch ();}


int GCD (int a,int b)
	{
	int rem;
	while (b>0)
		{
		rem=a%b;
		a=b;
		b=rem;
		}
	return a;
	}
