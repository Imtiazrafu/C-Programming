#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int num[5],i,a;

for(i=0;i<5;i++)
    scanf("%d", &num[i]);

printf("Original array is:");
for( i=0;i<5;i++)
   printf("%d, ",num[i]);

printf("\nEnter an element:");
scanf("%d",&a);
for(i=0;i<5;i++)
   {
       if(num[i]==a)
       {
       printf("FOUND");
       break;
       }
   }
       if(i==5)
       printf("NOT FOUND");


getch();}
