#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int a[6]={10,20,30,40,50},p,e,i,j;
printf("Original array is:");
for(i=0;i<5;i++)
     printf("%d, ",a[i]);

printf("\nEnter the inserting point:");
scanf("%d",&p);
printf("Enter the element:");
scanf("%d",&e);

for(i=5;i>p;i--)
     {
     j=i-1;
     a[i]=a[j];
     }

a[p]=e;
printf("The array is:");
for(i=0;i<6;i++)
     printf("%d, ",a[i]);

getch();}
