#include<stdio.h>
#include<conio.h>
#include<string.h>

void main()
{
   clrscr();
   int i,len,n;
   char a[100],b[100];
   gets(a);
   len=strlen(a);
   n=len-1;
   for(i=0; i<len; i++)
   {
      b[i]=a[n];
      n--;
   }
   b[i]='\0';
   printf("%s",b);
   getch();
}