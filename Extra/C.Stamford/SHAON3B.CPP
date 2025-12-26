#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int num[15]={23,8,4,54,28,24,6,34,2,5,6,7,9,3,10};
int i,j,k,p,e,temp;
printf("Original array is:");
for(i=0;i<15;i++)
     printf("%d, ",num[i]);
for(i=0;i<14;i++)
     for(k=i+1;k<15;k++)
	  {
	  if(num[i]<num[k])
	     {
	     temp=num[i];
	     num[i]=num[k];
	     num[k]=temp;
	     }

	  }

printf("\nThe dsn array is:");
for(i=0;i<15;i++)
     printf("%d, ",num[i]);

getch();}
