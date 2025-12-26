#include<stdio.h>
#include<conio.h>

int main()
{
   int a[100],n,i,max;
   printf("How many numbers: ");
   scanf("%d",&n);
   printf("Give the numbers: ");
   for(i=0; i<n; i++)
   {
      scanf("%d",&a[i]);
      if(i==0)
      max=a[0];
      if(a[i]>max)
      {
	 max=a[i];
      }
   }
   printf("The maximum is: %d",max);
   getch();
   return 0;
}
