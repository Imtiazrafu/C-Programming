#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

 int a,b,x=1,i;
 printf("Enter a number:");
 scanf("%d",&a);

 printf("Enter a number:");
 scanf("df",&b);

 if(a<b&&(a%2==0))
    {
      {
      for(i=a+1;i<b;i+2)
	 x=x*i;
      }
    printf("\nmultiplication:%d",x) ;
    }
 if(b<a&&(b%2==0))
    {
      {
      for(i=b+1;i<a;i+2)
	 x=x*i;
      }
    printf("\nmultiplication:%d",x) ;
    }
getch (); }