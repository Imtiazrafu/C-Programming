#include<stdio.h>
int main()
{
   long int a,b,temp; 
   while(scanf("%d %d",&a,&b)!=EOF) 
         {  
         if (b<a)
            { 
            temp=b;
            b=a;
            a=temp;                                                          
            }
         printf("%d\n",b-a);  
         }     
return 0;
}
