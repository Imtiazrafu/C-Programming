#include<stdio.h>
#include<conio.h>
#include<string.h>

int main()
{
   int i,len;
   char a[100];
   gets(a);
   len=strlen(a);
   for(i=0; i<len; i++)
   {
       if(a[i]==' ')
       continue;
       if(a[i]>=97)
       {
	  a[i]=a[i]-32;
       }
       else
       {
	  a[i]=a[i]+32;
       }

   }
   printf("%s",a);
   getch();
   return 0;
}
