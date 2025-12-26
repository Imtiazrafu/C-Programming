/*Write program to perform addition,subtrction,multiplication,division,
power,ceil,floor,square root,absolute.*/

#include<stdio.h>
#include<conio.h>
#include<math.h>

void main()
{
   clrscr();
   int choice;
   float a,b,res;
   printf("\t\t\t***MINI CALCULATOR***");
   printf("\n\nChoose one of the below:\n\n");
   printf("1.Addtion\n2.Subtraction\n3.Multiplication\n4.Division");
   printf("\n5.Power\n6.Ceil\n7.Floor\n8.Square root\n9.Absolute");
   printf("\n\nGive a choice: ");
   scanf("%d",&choice);
   if(choice==1)
   {
      printf("\n1.additon: ");
      scanf("%f%f",&a,&b);
      res=a+b;
   }
   if(choice==2)
   {
      printf("\n2.sutraction: ");
      scanf("%f%f",&a,&b);
      res=a-b;
   }
   if(choice==3)
   {
      printf("\n3.division: ");
      scanf("%f%f",&a,&b);
      res=a/b;
   }
   if(choice==4)
   {
      printf("\n4.multiplication: ");
      scanf("%f%f",&a,&b);
      res=a*b;
   }
   if(choice==5)
   {
      printf("\n5.power: ");
      scanf("%f%f",&a,&b);
      res=pow(a,b);
   }
   if(choice==6)
   {
      printf("\n6.ceil: ");
      scanf("%f",&a);
      res=ceil(a);
   }
   if(choice==7)
   {
      printf("\n7.floor: ");
      scanf("%f",&a);
      res=floor(a);
   }
   if(choice==8)
   {
      printf("\n8.square root: ");
      scanf("%f",&a);
      res=sqrt(a);
   }
   if(choice==9)
   {
      printf("\n9.absolute: ");
      scanf("%f",&a);
      res=abs(a);
   }
   if(choice<1 || choice>9)
   {
      printf("\nWRONG CHOICE");
   }
   else
   {
      printf("\nRESULT: %f",res);
   }
   getch();

}