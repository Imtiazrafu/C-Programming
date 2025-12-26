#include<stdio.h>
#include<conio.h>
#include<math.h>

int main()
{
   int n,i;
   float data[100],sum,avg,sd;
   printf("How many numbers?\n");
   scanf("%d",&n);
   for(i=0; i<n; i++)
   {
      scanf("%f",&data[i]);
   }
   sum=0;
   for(i=0; i<n; i++)
   {
      sum=sum+data[i];
   }
   avg=sum/n;
   sum=0;
   for(i=0; i<n; i++)
   {
      sum=sum+pow(avg-data[i],2);
   }
   sd=sqrt(sum/n);
   printf("Standard deviation: %f",sd);
   getch();
   return 0;
}
