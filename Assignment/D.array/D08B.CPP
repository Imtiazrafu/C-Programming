#include<stdio.h>
#include<conio.h>
#include<string.h>
int main()
{
   int i,j,k,len1,len2,len3;
   char a[100],b[100],c[100];
   gets(a);
   gets(b);
   len1=strlen(a);
   len2=strlen(b);
   k=0;
   c[0]='\0';
   for(i=0; i<len1; i++)
   {
      for(j=0; j<len2; j++)
      {
	 if(a[i]==b[j])
	 {
	    c[k]=a[i];
	    k++;
	 }
      }
   }
   len3=strlen(c);
   for(i=0; i<len3-1; i++)
   {
      for(j=i+1; j<len3; j++)
      {
	 if(c[i]==c[j])
	 {
	    len3--;
	    for(k=j; k<len3; k++)
	    {
	    c[k]=c[k+1];
	    }
	    j--;
	 }
      }
   }
   c[len3]='\0';
   if(c[0]=='\0')
   printf("No common character");
   else
   printf("Common characters are:%s",c);
   getch();
   return 0;
}
