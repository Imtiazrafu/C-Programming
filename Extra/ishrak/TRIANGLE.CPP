#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
int i,n,k;
scanf("%d",&n);
int c=1;
int s=n-1;
for(i=1;i<=n;i++)
{
   for(k=1;k<=s;k++)
   printf(" ");
   s--;
   for(k=1;k<=c;k++)
   if(k%2!=0)
   printf(" ");
   else
   printf("*");
   c=c+2;
   printf("\n");
}
getch();
}
