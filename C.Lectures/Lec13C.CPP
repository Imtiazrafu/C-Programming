#include<stdio.h>
#include<conio.h>
void main(){
clrscr();

int *p,q;
p=&q;
printf("\naddress of p:%u",p);
printf("\naddress of p:%u",q);


p++;
printf("\naddress of p:%u",p);
printf("\naddress of p:%u",q);


*p++;
printf("\naddress of p:%u",p);
printf("\naddress of p:%u",q);


getch();}