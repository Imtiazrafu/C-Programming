#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

  int i,k,n;
  printf("enter the number of rows:");
  scanf("%d",&n);
  int c=1;
  int s=n-1;
  for(i=1;i<=n;i++)
     {
     for(k=1;k<=s;k++)
	printf(" ");
     s--;
     for(k=1;k<=c;k++)
	{
	if(k==1||k==c)
        printf("*");
	else
        printf(" ");
	}
     c=c+2;
     printf("\n");
     }
  c=c-4;
  s=1;
  for(i=1;i<=n;i++)
     {
     for(k=1;k<=s;k++)
	printf(" ");
     s++;
     for(k=1;k<=c;k++)
	{
	if(k==1||k==c)
        printf("*");
	else
        printf(" ");
	}
     c=c-2;
     printf("\n");
     }

getch();}
