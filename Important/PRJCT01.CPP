#include<stdio.h>
#include<conio.h>

long Factorial(int num);
long nthFibonacci(int num);
long Power(int x,int n);
int main()
{
   
   int choice,num,x,n;
   long result;
   printf("Main Menu:\n\n\t1.\tCalculate Factorial\n\t");
   printf("2.\tCalculate nth Fibonacci\n\t3.\tCalculate Power\n\t");
   printf("4.\tCalculte Log\n\t5.\tCalculate your grade\n\t6.\tExit");
   for(;;)
   {
      printf("\n\nEnter Your Choice: ");
      scanf("%d",&choice);
      if(choice==1)
      {
	 printf("\n1.Factorial:\n");
	 printf("For which number you want to calculate Factorial?\nAns: ");
	 scanf("%d",&num);
	 result=Factorial(num);
	 printf("The Factorial of %d is %ld",num,result);
      }
      if(choice==2)
      {
	 printf("\n2.Nth Fibonacci:\nGive the nth term of Fibonacci series: ");
	 scanf("%d",&num);
	 result=nthFibonacci(num);
	 printf("The Fibonacci number in position %d is %ld",num,result);
      }
      if(choice==3)
      {
	 printf("\n3.Power:\nGive the base: ");
	 scanf("%d",&x);
	 printf("Give the power: ");
	 scanf("%d",&n);
	 result=Power(x,n);
	 printf("%d to the power %d is %ld",x,n,result);
      }
       if(choice<1||choice>6)
       {
	  printf("\n\n\t!!!WRONG CHOICE!!!");
       }
      if(choice==6)
      {
	 printf("\n6.Exit");
	 break;
      }

   }
   getch();
}

long Factorial(int num)
{
   if(num==0)
     return 1;
   return(num*Factorial(num-1));
}

long nthFibonacci(int num)
{
   int i,a=0,b=1;
   long sum;
   for(i=2; i<num; ++i)
   {
      sum=a+b;
      a=b;
      b=sum;
   }
   return sum;
}
long Power(int x,int n)
{
   int i;
   long power;
   power=x;
   for(i=1; i<n; i++)
   {
      power=power*x;
   }
   return power;
   return 0;
}
