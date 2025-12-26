#include <stdio.h>
#include <math.h>
#include <conio.h>
void main(){
clrscr();

 float x,y ;
 printf("Enter number one x:");
 scanf("%f", &x);
 printf("Enter number two y:");
 scanf("%f", &y);

 printf("\n%f raised to %f is:%f" ,x,y,pow(x,y) );
 printf("\n%f raised to %f is:%f" ,y,x,pow(y,x) );
 printf("\n%f raised to %f is:%f" ,x,-y,pow(x,-y)) ;

 printf("\nTen raised to %f is:%f", x,pow10(x));
 printf("\nten raised to %f is:%f", y,pow10(y));

 printf("\ne raised to %f is:%f" ,x,exp(x));
 printf("\ne raised to %f is:%f" ,y,exp(y));

getch();}