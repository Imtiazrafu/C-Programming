#include<stdio.h>
#include<conio.h>

void printarray(int ar[]);

void main(){
clrscr();
int num[10]={23,10,3,4,54,28,30,6,34,2};
int i,k,n,l,temp;

printarray(num);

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

printarray(num);

printf("Enter the value of K?\n");
scanf("%d",&n);
l=n-1;
printf("\n%dth Maximum number is %d\n",n,num[l]);

printf("\n\n");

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

printf("\n%dth Minimum number is %d",n,num[l]);
getch();}

void printarray(int ar[])

      {
      int i;
      for(i=0;i<10;i++)
	 printf("%d ",ar[i]);

      printf("\n\n");
      }