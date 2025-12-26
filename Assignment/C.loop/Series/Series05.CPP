#include<stdio.h>
#include<conio.h>
#include<math.h>

int main()
{
   long i,sum,d,n;
   printf("Type even number,n= ");
   scanf("%ld",&n);
   printf("\nSeries includes these numbers: ");
   sum=0;
   for(i=2; i<=n; i=i+2)
      {
      d=pow(i,2);
      sum=sum+d;
      printf("%ld",d);
      if(i!=n)
         {
         printf("+");
         }
      }
   printf("\n\nSum is: %ld",sum);
   getch();
   return 0;
}
