#include<stdio.h>
#include<conio.h>
#include<string.h>
void main(){
clrscr();

int len,i;
char a[100];
scanf("%s",&a);
len=strlen(a);

for(i=len-1;i>=0;i--)
   printf("%c",a[i]);

getch();}
