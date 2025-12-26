#include<stdio.h>
#include<conio.h>

void printarray(int ar[]);
void main(){
clrscr();

int num[10]={23,33,6,4,54,28,24,6,34,2};
int i,k,a,temp;
printarray(num);

a=10/2;
a=(num[a]+num[a-1])/2;
printf("\n\nMEDIAN of this array is:%d",a);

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

printf("\n\nMaximum number is:%d",num[9]);
printf("\n\nMinimum number is:%d",num[0]);

getch();}

void printarray(int ar[])
     {
     int i;
     for(i=0;i<10;i++)
	 printf("%d ",ar[i]);
     }