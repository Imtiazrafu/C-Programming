#include <stdio.h>
#include   <math.h>
#include    <conio.h>
void main(){
clrscr();

 float a,b,c,x1,x2;
 printf("Enter number one a:");
 scanf("%f", &a);
 printf("Enter nuber two b:");
 scanf("%f",&b);
 printf("Enter nuber two c:");
 scanf("%f",&c);

 x1=(-b+sqrt((b*b)-(4*a*c)))/(2*a);
 x2=(-b-sqrt((b*b)-(4*a*c)))/(2*a);
 printf("\n result one is:%f" ,x1);
 printf("\n result two is:%f" ,x2);

getch();}