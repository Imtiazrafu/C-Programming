#include <math.h>
#include <stdio.h>
#include <conio.h>
void main(){
clrscr();

  double x;
  printf ("Enter the value of x:");
  scanf("%lf" ,& x);

  printf("The natural log (ln) of %lf is:%lf", x,log(x));
  printf("\nThe common log of %lf is:%lf" ,x,log10(x));

getch();}
