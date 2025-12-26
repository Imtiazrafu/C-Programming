#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int num[10]={23,8,4,54,28,24,6,34,2};
int i,j,k,p,e,temp;
printf("Original array is:");
for(i=0;i<9;i++)
     printf("%d, ",num[i]);

printf("\nEnter the inserting point:");
scanf("%d",&p);
printf("Enter the element:");
scanf("%d",&e);
for(i=9;i>=p;i--)
       {
       j=i-1;
       num[i]=num[j];
       }

num[p]=e;
printf("\nThe new array is:");
for(i=0;i<10;i++)
     printf("%d, ",num[i]);


for(i=0;i<9;i++)
     for(k=i+1;k<10;k++)
	  {
	  if(num[i]<num[k])
	     {
	     temp=num[i];
	     num[i]=num[k];
	     num[k]=temp;
	     }

	  }


printf("\nThe dsn array is:");
for(i=0;i<10;i++)
     printf("%d, ",num[i]);

getch();}
