#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

 float s,extra=1000;
 printf("Enter basic salary s:");
 scanf(" %f",&s);

 printf("\nHouse rent allowence:%f",s*0.3);
 printf("\nMedical allowence:%f",s*0.05);
 printf("\nGross salary:%f",s+(s*0.3)+(s*0.05)+extra);

getch();}