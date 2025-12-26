/*Write a program to remove the duplicate element from an array.*/

#include<stdio.h>
#include<conio.h>

int main()
{
   int a[100],n,i,j,k;
   printf("How many numbers?\nAns: ");
   scanf("%d",&n);
   printf("\nThe numbers are:\n");
   for(i=0; i<n; i++)
   {
      scanf("%d",&a[i]);
   }
   printf("\n\nThe array: ");
   for(i=0; i<n; i++)
   {
      printf("%d ",a[i]);
   }
   for(i=0; i<n-1; i++)
   {
      for(j=i+1; j<n; j++)
      {
	 if(a[i]==a[j])
	 {
	    n=n-1;
	    for(k=j; k<n; k++)
	    {
	       a[k]=a[k+1];
	    }
	    j=j-1;
	 }
      }
   }
   printf("\n\nAfter removing duplicate element,\nthe array becomes: ");
   for(i=0; i<n; i++)
   {
      printf("%d ",a[i]);
   }
   getch();
   return 0;
}
