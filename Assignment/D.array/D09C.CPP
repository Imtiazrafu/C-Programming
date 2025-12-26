#include<stdio.h>
#include<conio.h>
#include<string.h>

void main(){
clrscr();

int i,k,len;
char str[100];
char strrv[100];

gets(str);
len=strlen(str);
k=0;

     for(i=len-1;i>=0;i--)
	{
	strrv[k]=str[i];
	k++;
	}

strrv[len]=NULL;

printf("Original String:%s\n",str);
printf("Rerverse string:%s\n",strrv);

getch();}
