#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  long int num;
  int i=2,j,x=0;
  printf("Give the number: ");
  scanf("%ld",&num);
  if(num==1)
    {
    printf("1 has no prime factor, because 1 is a Unit.");
    }
  else
    {
    printf("Prime factors are: ");
    }
  while(num>1)
       {
       if(num%i==0)
	 {
	 num=num/i;
	 if(i!=x)
	   {
	   x=i;
	   printf("%d,",i);
	   }
	 }
       else
	 {
	 i++;
	 }
       }
getch();}