#include<stdio.h>
#include<conio.h>
#include<math.h>

int main()
{
   int i,sum,d,n;
   printf("Type,n= ");
   scanf("%d",&n);
   printf("\n\nSeries includes these numbers: ");
   sum=0;
   for(i=1; i<=n; ++i)
      {
      d=pow(i,2);
      sum=sum+d;
      printf("%d",d);
        if(i!=n)
         {
         printf("+");
         }
      }
   printf("\n\nSum is: %d",sum);
   getch();
   return 0;
}
