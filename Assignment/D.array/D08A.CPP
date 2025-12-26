#include<stdio.h>
#include<conio.h>
#include<string.h>
void main(){
clrscr();

char str1[10],str2[10];
int i,j,len1,len2;

gets(str1);
gets(str2);

len1=strlen(str1);
len2=strlen(str2);

for(i=0;i<len1;i++)
     for(j=0;j<len2;j++)
	 {
	 if(str1[i]==str2[j])
	     {
	     printf("%c",str1[i]);
	     break;
	     }
	 }

getch();}
