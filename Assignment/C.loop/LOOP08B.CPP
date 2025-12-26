#include<stdio.h>
#include<conio.h>
void main() {
clrscr();
  int i,j,k,r,c,s;
  printf("Enter the number of row:");
  scanf("%d",&r);
  c=1;
  printf("The number of star in frist row:%d\n",c);
  s=r-1;
  printf("The number of space in frist row:%d\n",s);
  for(i=1;i<=r;i++)
     {
     for(j=1;j<=s;j++)
        printf(" ");
     s--;
     for(k=1;k<=c;k++)
        {
        if(k==1||k==c)
           printf("*");
        else if(i==r)
	   printf("*");
	else
	   printf(" ");
	}
     c=c+2;
     printf("\n");
     }

getch();}
