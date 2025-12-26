#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

float h,c,s;
printf("Enter hardness:");
scanf("%f",&h);
printf("Enter carbon constant:");
scanf("%f",&c);
printf("Enter tensile strength:");
scanf("%f",&s);

  if(h>60&&c<0.7&&s>5000)
       printf("grade:10");
  else if(h>60&&c<0.7)
       printf("grade:9");
  else if(c<0.7&&s>5000)
       printf("grade:8");
  else if(h>60&&s>5000)
       printf("grade:7");
  else if(h>60||c<0.7||s>5000)
       printf("grade:6");
  else
       printf("grade:5");

getch();}