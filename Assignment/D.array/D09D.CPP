#include<stdio.h>
#include<conio.h>
#include<string.h>

int main()
{
   int temp,i,len;
   char a[100];
   gets(a);
   len=strlen(a);
   for(i=0; i<len; i++)
   {
      temp=a[i];
      a[i]=a[len-1];
      a[len-1]=temp;
      len--;
   }
   printf("%s",a);
   getch();
   return 0;
}
