#include<stdio.h>

int main(){

  int a,b;
  printf("Enter a number a:");
  scanf("%d",&a);
  printf("Enter a number b:");
  scanf("%d",&b);
    if(a>b)
      printf("%d is greater than %d",a,b);
    else
      printf("%d is smaller than %d",a,b);
return 0;}
