#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
 long int num,rem,sum=0;
 printf("Enter a five digit number:");
 scanf("%ld",&num);

 rem=num%10;
 sum=sum+rem;

 num=num/10;
 rem=num%10;
 sum=sum+rem;

 num=num/10;
 rem=num%10;
 sum=sum+rem;

 num=num/10;
 rem=num%10;
 sum=sum+rem;

 num=num/10;
 rem=num%10;
 sum=sum+rem;

 printf("The sum of the each digit:%ld",sum);
getch();}