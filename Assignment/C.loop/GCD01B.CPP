#include<stdio.h>
#include<conio.h>
int GCD(int p,int q);
void main(){
clrscr();

int a,b,res;
printf("Enter a number:");
scanf("%d",&a);
printf("Enter another number:");
scanf("%d",&b);
res=GCD(a,b);
printf("\nGCD is:%d",res);

getch();}
 

int GCD(int p,int q)
       {
       int rem;
       while(q>0)
	    {
	    rem=p%q;
	    p=q;
	    q=rem;
	    }
       return p;
       }

