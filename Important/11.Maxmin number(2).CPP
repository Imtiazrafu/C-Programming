/*Finding maximum/minimum digit from a given long number.*/

#include<stdio.h>
#include<conio.h>
int main(){
    long num;
    int rem,max=0,min=9;
    printf("Give a long number: ");
    scanf("%ld",&num);
    while(num>0)
         {
         rem=num%10;
         num=num/10;
         if(rem>max)
           {
	       max=rem;
           }
         if(rem<min)
           {
	       min=rem;
           }
        }
   printf("The max digit is %d and the min digit is %d",max,min);
getch();
return 0;}
