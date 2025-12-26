/*Finding sum of the individual digits of a given number.*/

#include<stdio.h>
#include<conio.h>

int main()
{  
   char c;
   int rem1,rem2,sum=0,rev=0;
   long num1,num2;
   printf("Give the number: ");
   scanf("%c",&c);
   printf("address of the character is: %d ",&c);
   printf("\nAsci value of the character is: %d ",c);
   
   while(c>0)
        {
        rem1=c%10;
        sum=sum+rem1;
        c=c/10;
        }
   printf("\nThe sum of the individual digit is: %d",sum);
   
   while(c>0)
        {
        rem2=c%10;
        rev=rev+(rem2*1000);
        c=c/10;
        }
   printf("\nThe sum of the individual digit is: %d",rev);
   
   getch();
   return 0;
}
