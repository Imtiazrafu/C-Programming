#include<stdio.h>
#include<conio.h>

void printarray(int ar[]);

void main(){
clrscr();

int num[10]={23,33,6,4,54,28,24,6,34,2};
int i,k,temp;

printarray(num);

//Bubblesort algorithm to sort the array in ascending order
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


printarray(num);

getch();}


void printarray(int ar[])
     {
     int i;
     for(i=0;i<10;i++)
	printf("%d ",ar[i]);

     printf("\n\n");

     }