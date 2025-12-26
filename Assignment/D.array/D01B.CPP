#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int num[5]={10,20,30,40,50};
int a,i,flag=0;

printf("Original array is:");
for(i=0;i<5;i++)
     printf("%d,",num[i]);

printf("\nEnter any number:");
scanf("%d",&a);

for (i=0;i<5;i++)
{
      if(a==num[i])
      {
      printf("found");
      flag=1;
      break;
      }
}
      if(flag==0)
      printf("not found");

getch();}



