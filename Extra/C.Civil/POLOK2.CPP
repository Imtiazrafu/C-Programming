#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int a,b,c,d,e,num;

printf("Enter a attendance number:");
scanf("%d",&a);
printf("Enter a continuous evalution number:");
scanf("%d",&b);
printf("Enter a class participation number:");
scanf("%d",&c);
printf("Enter a midterm number:");
scanf("%d",&d);
printf("Enter a final number:");
scanf("%d",&e);

if((a<=20&&a>=0)&&(b<=15&&b>=0) &&(c<=15&&c>=0) &&(d<=20&&d>=0) &&(e<=30&&e>=0))
      {
      num= a+b+c+d+e;
      printf("\ntotal number:%d+%d+%d+%d+%d=%d   " ,a,b,c,d,e,num);

      if(num>=80&&num<=100)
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
    printf("Wrong input");

getch();}