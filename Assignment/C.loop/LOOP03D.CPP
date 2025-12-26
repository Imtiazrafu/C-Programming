#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  int n,i,j,sum=0;
  printf("Enter the value of n:");
  scanf("%d",&n);
  for(i=1;i<=n;i++)
    {
    for(j=1;j<=i;j++)
       {
       sum=sum+j;
       }
    }
  printf("1+(1+2)+(1+2+3)+....(1+2+3+....n)=?");
  printf("\nThe sum is:%d",sum);
getch();}