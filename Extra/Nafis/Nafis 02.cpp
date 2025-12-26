#include<stdio.h>
#include<conio.h>

int main()
{  
   char c;
   int rem2,rev=0;
   long nnum2;
   printf("Give the number: ");
   scanf("%c",&c);
   printf("address of the character is: %d ",&c);
   printf("\nAsci value of the character is: %d ",c);
    
         rem2=c%10;
         rev=rev+(rem2*100);
         c=c/10;
        
         rem2=c%10;
         rev=rev+(rem2*10);
         c=c/10;
         rem2=c%10;
         rev=rev+(rem2*1);
         c=c/10;
         
                
   printf("\nThe reverse of the asci code is : %d",rev);
   
   getch();
   return 0;
}
