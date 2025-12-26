#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int a[7]={2,4,8,10,12,15},i,j,p;
printf("Original array is:");
for(i=0;i<6;i++)
     printf("%d,",a[i]);


printf("\nEnter the deleting point:");
scanf("%d",&p);
for(i=p;i<6;i++)
     {
     j=i+1;
     a[i]=a[j];
     }


printf("\nThe array is:");
for(i=0;i<5;i++)
     printf("%d,",a[i]);


getch();}