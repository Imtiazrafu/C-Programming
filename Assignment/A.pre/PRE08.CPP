#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
 int a,b,temp;
 printf("Enter the value of A:");
 scanf("%d",&a);
 printf("Enter the value of B:");
 scanf("%d",&b);

 temp=a;
 a=b;
 b=temp;
 printf("The value of A after being interchanged A:%d",a);
 printf("\nThe value of B after being interchanged B:%d",b);
getch();}