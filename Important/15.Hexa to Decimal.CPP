#include<stdio.h>
#include<conio.h>
#include<math.h>
#include<string.h>

int main()
{
   int i,j,len,p,n=1;
   char a[100];
   float dec=0;
   printf("Give the Hexadecimal: ");
   scanf("%s",a);
   len=strlen(a);
   for(i=0; i<len; i++)
   {
      p=len-1;
      if(a[i]=='.')
      {
	 p=i-1;
	 break;
      }
   }
   for(i=0; i<len; i++)
   {
      if(a[i]=='.')
      {
	 for(j=i+1; j<len; j++)
	 {
	    if((a[j]-48)>9)
	    {
	       dec=dec+((a[j]-55)/pow(16,n));
	    }
	    else
	    {
	       dec=dec+((a[j]-48)/pow(16,n));
	    }
	    n++;
	 }
	 break;
      }
      else
      {
	 if((a[i]-48)>9)
	 {
	    dec=dec+((a[i]-55)*pow(16,p));
	 }
	 else
	 {
	    dec=dec+((a[i]-48)*pow(16,p));
	 }
	 p--;
      }
   }
   printf("Decimal: %f",dec);
   getch();
   return 0;
}
