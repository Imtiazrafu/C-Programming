#include<stdio.h>
#include<conio.h>
#include<string.h>

int main()
{
   int i,j,k,len1,len2,found,count=0;
   char a[100],b[100];
   gets(a);
   gets(b);
   len1=strlen(a);
   len2=strlen(b);
   printf("Common characters:");
   for(i=0; i<len1; i++)
   {
      found=1;
      for(k=i+1; k<len1; k++)
      {
	 if(a[i]==a[k])
	 {
	    found=0;
	    break;
	 }
      }
      if(a[i]==' ')
	continue;
      if(found==1)
      {
	 for(j=0; j<len2; j++)
	 {
	    if(a[i]==b[j])
	    {
	       count++;
	       printf("%c,",a[i]);
	       break;
	    }
	 }
      }
   }
   if(count==0)
     printf("Not Found");
   getch();
   return 0;
}
