#include<stdio.h>
#include<conio.h>

int reverse(int sourcenum)
    {
    int temp = sourcenum;
    int sum = 0;
    while (temp)
          {
          sum*=10;
          sum += temp%10;
          temp/=10;
          }
    return sum;
    }

int main(){
    
    char ch;
    scanf("%c",&ch);
    int ascii=ch;
    printf("Reversed character = %c\n",reverse(ascii));
    
getch();
return 0;}
