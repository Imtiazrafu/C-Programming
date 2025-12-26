#include<stdio.h>
#include<conio.h>

int main()
{
   int i,j,n1,n2,a[100],b[100],found=1;
   printf("How many numbers of 1st array?");
   scanf("%d",&n1);
   printf("Numbers of 1st array: ");
   for(i=0; i<n1; i++)
   {
      scanf("%d",&a[i]);
   }
     printf("How many numbers of 2nd array?");
   scanf("%d",&n2);
   printf("Numbers of 2nd array: ");
   for(i=0; i<n2; i++)
   {
      scanf("%d",&b[i]);
   }
   for(i=0; i<n2;i++)
   {  found=1;
      for(j=0; j<n1; j++)
      {
	 if(b[i]==a[j])
	 {
	 found=0;
	 break;
	 }
       }
      if(found==0)
      continue;
      else
      {
	 a[n1]=b[i];
	 n1++;
      }

   }
   printf("The new array: ");
   for(i=0; i<n1; i++)
   {
      printf("%d",a[i]);
   }
   getch();
   return 0;
}
