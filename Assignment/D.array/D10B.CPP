#include<stdio.h>
#include<conio.h>

void main()
{
clrscr();
int arr1[7]={2,4,8,9},arr2[4]={4,8,10,12},i,j,l,k,a,l1,l2,count=0,n;
l1=4;
l2=4;
for(i=0;i<l1;i++)
	for(j=0;j<l2;j++)
	{
	if(arr1[i]==arr2[j])
	   {
		arr2[j]=NULL;
		for(k=j;k<3;k++)
		{
		l=k+1;
		arr2[k]=arr2[l];
		}
		count++;
		break;
	   }
	}
n=l2-count;
a=4;
for(i=0;i<n;i++)
	{
	arr1[a]=arr2[i];
	a=a+1;
	}
for(i=0;i<6;i++)
printf(" %d,",arr1[i]);

getch();
}