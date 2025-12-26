#include <stdio.h>
#include <conio.h>
void main (){
clrscr ();
   
   int i,a,b,n,gcd,rem;
   printf("How many numbers?\nAns: ");
   scanf("%d",&n);
   printf("\nEnter a number: ");
   scanf ("%d",&a);
   for(i=1; i<n; i++)
      {
      printf("Enter another number: ");
      scanf("%d",&b);
      while(b>0)
	   {
	   rem=a%b;
	   a=b;
	   b=rem;
	   }
      }
   printf ("\nGCD is: %d", a);

getch ();}


