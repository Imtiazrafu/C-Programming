#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

 float x;
 printf(" Enter a distance in km:");
 scanf(" %f",&x);
 printf("\nThe distance in meter is:%f",x*1000);
 printf("\nthe distance in centimeter is:%f",x*1000*100);
 printf("\nThe distance in feet is:%f",x*1000* 3.28);
 printf("\nThe distance in inch is:%f",x*1000*3.28*12);

getch();}