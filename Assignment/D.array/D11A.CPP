#include<stdio.h>
#include<conio.h>
#include<string.h>
void main(){
clrscr( );

char str1[50],str2[50];
int val;

gets(str1);
strcpy(str2,str1);
strrev(str1);
val=strcmp(str1,str2);

    if (val==0)
       printf("palindrome");
    else
       printf("not palindrome");


getch();}