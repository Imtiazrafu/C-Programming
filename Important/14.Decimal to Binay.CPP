#include<stdio.h>
#include<conio.h>

int main()
{
   int num,bin[100],i,j,rem;
   scanf("%d",&num);
   i=0;
   while(num>0)
   {
      rem=num%2;
      bin[i]=rem;
      i++;
      num=num/2;
   }
   for(j=i-1; j>=0; j--)
   printf("%d",bin[j]);
   getch();
   return 0;
}
