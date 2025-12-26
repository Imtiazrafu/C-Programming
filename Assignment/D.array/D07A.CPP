#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int a[7]={2,4,6,6,8,8,10},i,j,k,l;
printf("Original array is:");
for(i=0;i<7;i++)
     printf("%d ,",a[i]);

for(i=0;i<7;i++)
     for(j=i+1;j<7;j++)
	  {
	  if(a[i]==a[j])
	      {
	      a[i]=NULL;
	      for(k=i;k<7;k++)
		    {
		    l=k+1;
		    a[k]=a[l];
		    }
	      }
	  }

printf("\nAfter deleting duplicate element,the array is:");
for(i=0;i<5;i++)
     printf("%d ,",a[i]);

getch();}
