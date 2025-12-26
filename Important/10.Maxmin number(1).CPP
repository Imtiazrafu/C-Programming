/*Write a program to find Maximum/Minimum of N integer/long numbers.*/

#include<stdio.h>
#include<conio.h>
int main(){
    int n,num,i,max,min;
    printf("How many numbers: ");
    scanf("%d",&n);
    printf("The numbers are: ");
    scanf("%d",&num);
    max=num;
    min=num;
    for(i=1; i<n; i++)
       {
       scanf("%d",&num);
       if(num>max)
         {
         max=num;
         }
       if(num<min)
         {
         min=num;
         }
       }
    printf("\n\nThe maxima is %d and the minima is %d",max,min);
getch();}
