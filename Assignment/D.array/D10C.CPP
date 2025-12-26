#include<stdio.h>
#include<conio.h>

int main()
{
   int i,j,k,n1,n2,a[100],b[100],c[200];
   printf("How many numbers in 1st array?\nAns: ");
   scanf("%d",&n1);
   printf("\nGive numbers of 1st array: ");
   for(i=0; i<n1; i++)
      scanf("%d",&a[i]);
   printf("\n\nHow many numbers in 2nd array?\nAns: ");
   scanf("%d",&n2);
   printf("\nGive numbers of 2nd array: ");
   for(j=0; j<n2; j++)
      scanf("%d",&b[j]);
   printf("\n\n1st array: ");
   for(i=0; i<n1; i++)
      printf("%d, ",a[i]);
   printf("\n\n2nd array: ");
   for(j=0; j<n2; j++)
      printf("%d, ",b[j]);
   printf("\n\nAfter merging...\n\nThe new array: ");
   j=0;
   for(i=0; i<n1; i++)
   {
      for(k=j-1; k>=0; k--)
      {
	 if(a[i]==c[k])
	 {
	    i++;
	    k=j-1;
	 }
      }
      c[j]=a[i];
      j++;
   }
   for(i=0; i<n2; i++)
   {
      for(k=j-1; k>=0; k--)
      {
	 if(b[i]==c[k])
	 {
	    i++;
	    k=j-1;
	 }
      }
      c[j]=b[i];
      j++;
   }
   for(i=0; i<j; i++)
      printf("%d, ",c[i]);
   getch();
   return 0;
}
