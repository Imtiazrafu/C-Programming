/*Finding GCD of two integer numbers.*/

#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
   
   int a,b,rem;
   printf("Enter a number: ");
   scanf("%d",&a);
   printf("Enter another number: ");
   scanf("%d",&b);
   while(b>0)
        {
	rem=a%b;
        a=b;
        b=rem;
        }
   printf("\nThe GCD is: %d",a);

getch();}