#include<stdio.h>
#include<conio.h>
#include<string.h>

void main()
{
clrscr();
int i,k,len;

char arr1[100];
char arr2[100];

gets(arr1);

len=strlen(arr1);

k=0;

for(i=len-1;i>=0;i--)
	{
	arr2[k]=arr1[i];
	k++;
	}

arr2[len]=NULL;

if(!strcmp(arr1,arr2))
	printf("\n PALINDROME");
else
	printf("\n NOT PALINDROME");


getch();

}
