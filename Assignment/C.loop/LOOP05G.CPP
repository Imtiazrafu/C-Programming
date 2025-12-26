#include<stdio.h>
#include<conio.h>
void main(){
clrscr();
  int n,c,i;
  printf("n=");
  scanf("%d",&n);
  for(i=1;i<=n;i++)
   {
   for(c=1;c<=n;c++)
      printf("	%d",i*c);
   printf("\n\n\n\n");
   }
getch();}