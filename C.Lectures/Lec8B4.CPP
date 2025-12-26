#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int answer,count;
for(count=1;count<=11;count++)
   {
   printf("\nwhat is %d+%d\n",count,count);
   scanf("%d",&answer);
  
   if(answer==count+count)
     printf("right");
  
   else{
       printf("sorry you are worong\n");
       printf("the answer is %d",count+count);
       }
   }

getch();}