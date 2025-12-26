#include<stdio.h>
#include<conio.h>

int main()
{
   int a[100],n,i,j,temp,num;
   printf("How many numbers?\nAns: ");
   scanf("%d",&n);
   printf("\nThe numbers are:\n");
   for(i=0; i<n; i++)
      {
      scanf("%d",&a[i]);
      }
   printf("\nSorting the array:");
   for(i=0; i<n; i++)
      {
      for(j=i+1; j<n; j++)
         {
	     if(a[i]>a[j])
	       {
	       temp=a[i];
	       a[i]=a[j];
	       a[j]=temp;
	       }
      }
      printf("%d ",a[i]);
   }
   printf("\n\nWhich number u want to insert in this array?\nAns: ");
   scanf("%d",&num);
   for(i=0; i<n; i++)
   {
      if(a[i]>=num)
      break;
   }
   for(j=n-1; j>=i; j--)
   {
      a[j+1]=a[j];
   }
   a[i]=num;
   n=n+1;
   printf("\nThe new array: ");
   for(i=0; i<n; i++)
   {
      printf("%d ",a[i]);
   }
   getch();
   return 0;
}
