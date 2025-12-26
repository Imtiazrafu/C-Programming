#include <stdio.h>
#include <math.h>
#include <conio.h>
void main(){
clrscr();

 float x,y ;
 printf("Enter number one x:");
 scanf("%f", &x);
 printf("Enter nuber two y:");
 scanf("%f", &y);

 printf("\nThe square root of %f is:%f" ,x, sqrt(x) );
 printf("\nThe square root of %f is:%f" ,y,sqrt(y));

 printf("\nThe square root of %f is:%f" ,x,pow(x,0.5));
 printf("\nThe square root of %f is:%f" ,y,pow(y,0.5));

 printf("\n3 square root of %f is:%f" ,x,pow(x,0.33));
 printf("\n3 square root of %f is:%f" ,y,pow(y,0.33));

getch();}