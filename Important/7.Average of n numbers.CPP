/*Calculate the average of N positive intgers.*/

#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
   int n,num,sum=0,i;
   float avrg;
   printf("How many numbers?\n\nAns: ");
   scanf("%d",&n);
   printf("The numbers are: ");
   for(i=0; i<n; i++)
      {
      scanf("%d",&num);
      sum=sum+num;
      }
   avrg=float(sum)/n;
   printf("Average: %f",avrg);
getch();}