#include <stdio.h>
#include <conio.h>
int GCD (int a,int b);

void main (){
clrscr ();

   int i,a,b,n,gcd;
   printf("How many numbers?\nAns: ");
   scanf("%d",&n);
   printf("\nEnter a number:");
   scanf("%d",&a);
   gcd=a;
   for(i=1; i<n; i++)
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
