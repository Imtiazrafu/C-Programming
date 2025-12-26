#include<stdio.h>
#include<conio.h>

int digitsum(int n);
int main(){

  int x;
  printf("Enter The Number:");
  scanf("%d",&x);
  printf("The Sum Is:%d",digitsum(x));
  
getch();
return 0;}


int digitsum(int n)
    {
    int rem,sum;
    if(n==0)
      return 0;
    rem=n%10;
    n=n/10;
    sum=rem+digitsum(n);
    return sum;
    }
