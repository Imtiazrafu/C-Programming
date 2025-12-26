#include<stdio.h>
#include <conio.h>
int main(){

    int n,i,j,a[100],b[100],count=0,total,prochurok_times,prochurok_number;
    float sum=0;
    printf("Enter Total Number of Elements: ");
    scanf("%d",&n);
    printf("Enter %d the element:\n",n);
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);

    for(i=0;i<n;i++){
       sum=sum+a[i];
       }
    printf("Mean of the array is:%f",(sum/n));
   
   for(i=0;i<n-1;i++)                                      
      for(j=i+1;j<n;j++)
         {              
         if(a[i]==a[j])
	       {
           count=count+1;
           b[i]=count;
           count=0;
           }
        }
    for(i=0;i<n-1;i++)                                      
      for(j=i+1;j<n;j++)
         {              
         if(b[i]>b[j])
	       {
           printf("\nprochurok times:%d", b[i]); 
           printf("\nprochurok times:%d", a[i]);    
           }
         }
   printf("\n");

getch();
return 0;}
