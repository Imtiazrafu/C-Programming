#include<stdio.h>
#include<conio.h>
int LCM(int p,int q);
void main(){
clrscr();

  int a,b,res;
  printf("Enter a number:");
  scanf("%d",&a);
  printf("Enter another number:");
  scanf("%d",&b);
  res=LCM(a,b);
  printf("LCM is:%d",res);

getch();}
  

int LCM(int p,int q)
    {
    int i;
    for(i=1; ;i++)
       {
       if(i%p==0 && i%q==0)
       break;
       }
    return i;
    }
