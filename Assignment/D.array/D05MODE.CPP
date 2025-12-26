#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int a[6]={2,2,3,5,5,6},i,j;
printf("Original array is:");
for(i=0;i<6;i++)
     printf("%d,",a[i]);


printf("\n\nMode of this array is:");
for(i=0;i<6;i++)
     for(j=i+1;j<6;j++)
	  {
	  if(a[i]==a[j])
	  printf("%d, ",a[i]);

	  }

getch();}