#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
 float cm,in,foot,feet,m,y,mile;

 printf("\n Enter   Conversion\n");
 printf(" -----   ----------");
 printf("\n  A      cm to inch");
 printf("\n  B      inch to foot");
 printf("\n  C      inch to cm");
 printf("\n  D      foot to meter");
 printf("\n  E      feet to yard");
 printf("\n  F      feet to mile");
 printf("\n  G      meter to feet");

 char c;
 printf("\n\n Enter case: ");
 scanf("%c",&c);
 switch (c)
      {
      case 'A':
	 {
	 printf("\ Enter digit in cm: ");
	 scanf("%f",&cm);
	 printf("\ The digit in inch: %f",cm*0.3937);
	 break;
	 }
      case 'B':
	 {
	 printf("\ Enter digit in inch: ");
	 scanf("%f",&in);
	 printf("\ The digit in foot: %f",in/12);
	 break;
	 }
      case 'C':
	 {
	 printf("\ Enter digit in inch: ");
	 scanf("%f",&in);
	 printf("\ The digit in cm: %f",in*2.54);
	 break;
	 }
      case 'D':
	 {
	 printf("\ Enter digit in foot: ");
	 scanf("%f",&foot);
	 printf("\ The digit in meters: %f",foot*0.3048);
	 break;
	 }
      case 'E':
	 {
	 printf("\ Enter digit in feet: ");
	 scanf("%f",&feet);
	 printf("\ The digit in yard: %f",feet/3);
	 break;
	 }
      case 'F':
	 {
	 printf("\ Enter digit in feet: ");
	 scanf("%f",&feet);
	 printf("\ The digit in mile: %f",feet/1760);
	 break;
	 }
      case 'G':
	 {
	 printf("\ Enter digit in meter: ");
	 scanf("%f",&m);
	 printf("\ The digit in feet: %f",m*3.28083);
	 break;
	 }
      }
getch();}