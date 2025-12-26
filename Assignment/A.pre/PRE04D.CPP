#include <stdio.h>
#include <math.h>
#include<conio.h>
void main(){
clrscr();
 double a;
 printf("Enter a number a: ");
 scanf("%lf",& a);
 printf("\n sin(a)   is: %lf " , sin(a) );
 printf("\n cos(a)   is: %lf " , cos(a) );
 printf("\n tan(a)   is: %lf " , tan(a) );

 printf("\n cosec(a) is: %f" ,1/sin(a));
 printf("\n sec(a)   is: %f" ,1/cos(a));
 printf("\n cot(a)   is: %f",1/tan(a));
getch();}

