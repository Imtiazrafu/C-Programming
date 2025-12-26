#include<stdio.h>
#include<conio.h>

int main()
{
   int i,sum,n;
   printf("Type odd number,n= ");
   scanf("%d",&n);
   printf("\nSeries includes these numbes: ");
   sum=0;
   for(i=1; i<=n; i=i+4)
   {
      sum=sum+i;
      printf("%d",i);
        if(i!=n)
         {
         printf("+");
         }
   }
   printf("\n\nSum is: %d",sum);
   getch();
   return 0;
}
