#include<stdio.h>
#include<conio.h>

int main()
{
   int a[100],n,i,max;
   printf("How many numbers: ");
   scanf("%d",&n);
   printf("Give the numbers: ");
   scanf("%d",&a[0]);
   max=a[0];
   for(i=1; i<n; i++)
   {
      scanf("%d",&a[i]);
      if(a[i]>max)
      {
	 max=a[i];
      }
   }
   printf("The maximum is: %d",max);
   getch();
   return 0;
}
