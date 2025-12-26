#include<stdio.h>
#include<conio.h>
#include<math.h>

int main()
{
   int choice;
   float a,b,res;
   printf("\t\t\t***MINI CALCULATOR***\n\n");
   printf("Choose one of the below:\n\n");
   printf("1.Addition\n2.Subtraction\n3.Division\n4.Multiplication\n");
   printf("5.Power\n6.Ceil\n7.Floor\n8.Square root\n9.Absolute\n\n");
   printf("Give a choice: ");
   scanf("%d",&choice);
   switch(choice)
   {
      case 1:
      printf("\n1.ADDITION:\n\n");
      printf("Give one number: ");
      scanf("%f",&a);
      printf("\nGive another number: ");
      scanf("%f",&b);
      res=a+b;
      printf("\nResult: %f",res);
      break;

      case 2:
      printf("\n2.SUBTRACTION:\n\n");
      printf("Give a number: ");
      scanf("%f",&a);
      printf("\nGive another number: ");
      scanf("%f",&b);
      res=a-b;
      printf("\nResult: %f",res);
      break;

      case 3:
      printf("\n3.DIVISION:\n\n");
      printf("Give a number: ");
      scanf("%f",&a);
      printf("Give another number: ");
      scanf("%f",&b);
      res=a/b;
      printf("\nResult: %f",res);
      break;

      case 4:
      printf("\n4.MULTIPLICATION:\n\n");
      printf("Give a number: ");
      scanf("%f",&a);
      printf("\nGive another number: ");
      scanf("%f",&b);
      res=a*b;
      printf("\nResult: %f",res);
      break;

      case 5:
      printf("\n5.POWER:\n\n");
      printf("Give the base number: ");
      scanf("%f",&a);
      printf("Give the power: ");
      scanf("%f",&b);
      res=pow(a,b);
      printf("\n%.0f to the power %.0f is: %.0f",a,b,res);
      break;

      case 6:
      printf("\n6.CEIL:\n\n");
      printf("Give a number: ");
      scanf("%f",&a);
      res=ceil(a);
      printf("\nThe Ceil is: %.0f",res);
      break;

      case 7:
      printf("\n7.FLOOR:\n\n");
      printf("Give a number: ");
      scanf("%f",&a);
      res=floor(a);
      printf("\nThe Floor is: %.0f",res);
      break;

      case 8:
      printf("\n8.SQUARE ROOT:\n\n");
      printf("Give the number: ");
      scanf("%f",&a);
      res=sqrt(a);
      printf("\nThe Square root is: %f",res);
      break;

      case 9:
      printf("\n9.ABSOLUTE VALUE:\n\n");
      printf("Give the number: ");
      scanf("%f",&a);
      res=fabs(a);
      printf("\nThe Absolute value of %.0f is: %.0f",a,res);
      break;

      default:
      printf("WRONG CHOICE");
      break;
   }
   getch();
   return 0;
}
