#include<stdio.h>
#include<conio.h>
#include<string.h>

int main()
{
   int i,len,count=1;
   char a[100];
   gets(a);
   len=strlen(a);
   for(i=0; i<len; i++)
   {
      if(a[i]==' ')
      {
	 count++;
      }
   }
   if(len==0)
   {
      count=0;
   }
   printf("%d words",count);
   getch();
   return 0;
}
