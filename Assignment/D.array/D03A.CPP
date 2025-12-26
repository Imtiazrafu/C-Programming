#include<stdio.h>
#include<conio.h>

void main(){
clrscr();
int num[10]={23,8,4,54,28,24,6,34,2};
int i,j,k,a,temp;
printf("Insert a number:");
scanf("%d",&a);

for(i=9;i>=3;i--)
       {
       j=i-1;
       num[i]=num[j];
       }

num[3]=a;

for(i=0;i<9;i++)
     for(k=i+1;k<10;k++)
	  {
	  if(num[i]>num[k])
	     {
	     temp=num[i];
	     num[i]=num[k];
	     num[k]=temp;
	     }

	  }

for(i=0;i<10;i++)
     printf("%d ",num[i]);

getch();}


