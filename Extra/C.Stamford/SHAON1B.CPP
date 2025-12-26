#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  int i,j;
  for (i=5;i<13;i++);
      {
      if (i%3==0)
	   {
	   for (j=0;j<i;j++);
	   printf("**");
	   }

      else if (i%3==1)
	   printf("%d",i+5);

      else
	  printf("\n");

     // if(i>10)
       //  break ;
      }
getch();}