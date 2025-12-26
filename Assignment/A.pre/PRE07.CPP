#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
 float F;
 printf("Enter temperature in farenheit:");
 scanf("%f",&F);
 printf("The temp in centigrade is:%f",((F-32)/9)*5);
 printf("\nThe temp in kelvin is:%f",(((F-32)/9)*5)+273);
getch();}