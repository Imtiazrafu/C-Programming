#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int num;
printf("Enter a number:");
scanf("%d",&num);

if(num<=100&&num>=0)
      {
      if(num>=80)
	 printf("Grade:A+");
      else if(num>=75&&num<80 )
	 printf("Grade:A.");
      else if(num>=70&&num<75)
	 printf("Grade:A-");
      else if(num>=65&&num<70)
	 printf("Grade:B+");
      else if(num>=60&&num<65)
	 printf("grade:B");
      else if(num>=55&&num<60)
	 printf("Grade:B-");
      else if(num>=50&&num<55)
	 printf("Grade:c+");
      else if(num>=45&&num<50)
	 printf("Grade:c");
      else if(num>=40&&num<45)
	 printf("Grade:D");
      else
	 printf("Grade:F");
      }
else
    printf("The number is out  of range");

getch();}