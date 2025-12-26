#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
 float A,B,C,D,E;
 printf("Number obtained in sub A:");
 scanf("%f",&A);
 printf("Number obtained in sub B:");
 scanf("%f",&B);
 printf("Number obtained in sub C:");
 scanf("%f",&C);
 printf("Number obtained in sub D:");
 scanf("%f",&D);
 printf("Number obtained in sub E:");
 scanf("%f",&E);
 printf("The aggregate mark is:%f",A+B+C+D+E);
 printf("\nThe percentage mark is:%f%",((A+B+C+D+E)/500)*100);
getch();}