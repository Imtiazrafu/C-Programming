#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int num[10]={23,33,6,4,54,28,24,6,34,2};
int i,j,a,m,temp;
printf("Original array is:");
for(i=0;i<10;i++)
     printf("%d,",num[i]);


a=10/2;
m=(num[a]+num[a-1])/2;
printf("\n\nMEDIAN of this array is:%d",m);


for(i=0;i<10;i++)
     for(j=i+1;j<10;j++)
	  {
	  if(num[i]<num[j])
		{
		temp=num[i];
		num[i]=num[j];
		num[j]=temp;
		}

	  }

printf("\nMaximum number is:%d",num[0]);
printf("\nMinimum number is:%d",num[9]);

getch();}