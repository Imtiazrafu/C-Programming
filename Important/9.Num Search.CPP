#include<stdio.h>
#include<conio.h>

int  main()
{
   int a[100],n,i,num,count=0;
   printf("How many numbers? ");
   scanf("%d",&n);
   printf("The numbers are: ");
   for(i=0; i<n; i++)
   {
      scanf("%d",&a[i]);
   }
   printf("Give the number which u want to search: ");
   scanf("%d",&num);
   for(i=0; i<n; i++)
   {
      if(num==a[i])
      {
	 count++;
      }
   }
   printf("The number is found %d time.",count);
   getch();
   return 0;
}
