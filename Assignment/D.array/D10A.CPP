#include<stdio.h>
#include<conio.h>
int main(){

int arr1[7]={2,4,8,9},arr2[4]={4,8,10,12},i,j,l,k,a;
for(i=0;i<4;i++)
     for(j=0;j<4;j++)
	  {
	  if(arr1[i]==arr2[j])
		{
		arr2[j]=NULL;
		for(k=j;k<3;k++)
		     {
		     l=k+1;
		     arr2[k]=arr2[l];
		     }
		     break;
		}
	  }

a=4;
for(i=0;i<2;i++)
	{
	arr1[a]=arr2[i];
	a=a+1;
	}

for(i=0;i<6;i++)
printf(" %d,",arr1[i]);

getch();
return 0;}
