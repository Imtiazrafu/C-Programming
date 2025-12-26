#include<stdio.h>
#include<conio.h>
#include<math.h>
#include<string.h>

void ShowMenu();
void FunctionChoice();
float ConvertToDec(char a[],int base);
void Decto(char output[],float dec,int base);

int main()
{
    //clrscr();
    ShowMenu();
    FunctionChoice();

   getch();
   return 0;
}
 void ShowMenu()
 {
   printf("Main menu:\n\t1.\tDecimal to Binary\n\t");
   printf("2.\tDecimal to Octal\n\t3.\tDecimal to Hexadecimal");
   printf("\n\t4.\tBinary to Decimal\n\t5.\tBinary to Octal\n\t");
   printf("6.\tBinary to Hexdecimal\n\t7.\tOctal to Decimal\n\t");
   printf("8.\tOctal to Binary\n\t9.\tOctal to Hexadecimal\n\t");
   printf("10.\tHexadecimal to Decimal\n\t11.\tHexadecimal to Binary");
   printf("\n\t12.\tHexadecimal to Octal\n\t13.\tExit");
 }

 void FunctionChoice()
 {
    int choice,base;
   char a[100],output[100];
   float convert,dec;
   while(1)
   {
      printf("\n\nEnter Your Choice: ");
      scanf("%d",&choice);
	 // clrscr();
      if(choice==1)
      {
	 printf("\n\n1.Decimal to Binary:\nGive the Decimal number: ");
	 scanf("%f",&dec);
	 base=2;
	 Decto(output,dec,base);
	 printf("Binary: %s",output);
      }
      if(choice==2)
      {
	 printf("\n\n2.Decimal to Octal:\nGive the Decimal number: ");
	 scanf("%f",&dec);
	 base=8;
	 Decto(output,dec,base);
	 printf("Octal: %s",output);
      }
      if(choice==3)
      {
	 printf("\n\n3.Decimal to Hexadecimal:\nGive the Decimal number: ");
	 scanf("%f",&dec);
	 base=16;
	 Decto(output,dec,base);
	 printf("Hexadecimal: %s",output);
      }
      if(choice==4)
      {
	 printf("\n\n4.Binary to Decimal:\nGive the Binary number: ");
	 scanf("%s",a);
	 base=2;
	 convert=ConvertToDec(a,base);
	 printf("\nDecimal: %f",convert);
      }
      if(choice==5)
      {
	 printf("\n\n5.Binary to Octal:\nGive the Binary number: ");
	 scanf("%s",a);
	 base=2;
	 convert=ConvertToDec(a,base);
	 base=8;
	 Decto(output,convert,base);
	 printf("Octal: %s",output);
      }
      if(choice==6)
      {
	 printf("\n\n5.Binary to Hexadecimal:\nGive the Binary number: ");
	 scanf("%s",a);
	 base=2;
	 convert=ConvertToDec(a,base);
	 base=16;
	 Decto(output,convert,base);
	 printf("Octal: %s",output);
      }
      if(choice==7)
      {
	 printf("\n\n7.Octal to Decimal:\nGive the Octal number: ");
	 scanf("%s",a);
	 base=8;
	 convert=ConvertToDec(a,base);
	 printf("\nDecimal: %f",convert);
      }
      if(choice==8)
      {
	 printf("\n\n8.Octal to Binary:\nGive the Octal number: ");
	 scanf("%s",a);
	 base=8;
	 convert=ConvertToDec(a,base);
	 base=2;
	 Decto(output,convert,base);
	 printf("Octal: %s",output);
      }
      if(choice==9)
      {
	 printf("\n\n5.Octal to Hexadecimal:\nGive the Octal number: ");
	 scanf("%s",a);
	 base=8;
	 convert=ConvertToDec(a,base);
	 base=16;
	 Decto(output,convert,base);
	 printf("Octal: %s",output);
      }
      if(choice==10)
      {
	 printf("\n\n10.Hexadecimal to Decimal:\nGive the Hexadecimal number: ");
	 scanf("%s",a);
	 base=16;
	 convert=ConvertToDec(a,base);
	 printf("\nDecimal: %f",convert);
      }
      if(choice==11)
      {
	 printf("\n\n11.Hexadecimal to Binary:\nGive the Hexadecimal number: ");
	 scanf("%s",a);
	 base=16;
	 convert=ConvertToDec(a,base);
	 base=2;
	 Decto(output,convert,base);
	 printf("Binary: %s",output);
      }
      if(choice==12)
      {
	 printf("\n\n12.Hexadecimal to Octal:\nGive the Hexadecimal number: ");
	 scanf("%s",a);
	 base=16;
	 convert=ConvertToDec(a,base);
	 base=8;
	 Decto(output,convert,base);
	 printf("Octal: %s",output);
      }
      if(choice==13)
      {
	 printf("\n13.Exit");
	 break;
      }
   }
 }
float ConvertToDec(char a[],int base)
{
   int i,j,len,p,n=1;
   float dec=0.0;
   len=strlen(a);
   for(i=0; i<len; i++)
   {
      p=len-1;
      if(a[i]=='.')
      {
	 p=i-1;
	 break;
      }
   }
   for(i=0; i<len; i++)
   {
      if(a[i]=='.')
      {
	 for(j=i+1; j<len; j++)
	 {
	    if((a[j]-48)>9)
	    {
	       dec=dec+((a[j]-55)/pow(base,n));
	    }
	    else
	    {
	       dec=dec+((a[j]-48)/pow(base,n));
	    }
	    n++;
	 }
	 break;
      }
      else
      {
	 if((a[i]-48)>9)
	 {
	    dec=dec+((a[i]-55)*pow(base,p));
	 }
	 else
	 {
	    dec=dec+((a[i]-48)*pow(base,p));
	 }
	 p--;
      }
   }
   return dec;
}

void Decto(char output[],float dec,int base)
{
   int i=0,rem,dec1;
   float dec2;
   dec1=floor(dec);
   dec2=dec-dec1;
   if(dec1==0)
   {
      output[i]=48;
      output[i+1]='\0';
      }
      else
      {
   while(dec1>0)
   {
      rem=dec1%base;
      dec1=dec1/base;
      if(rem>9)
	 output[i]=char(rem+55);
      else
	 output[i]=char(rem+48);
      i++;
   }
   output[i]='\0';
   strrev(output);
   if(dec2)
   {
      output[i]='.';
      i++;
      while(i<i+5)
      {
	 dec=dec2*base;
	 dec1=floor(dec);
	 dec2=dec-dec1;
	 if(dec1>9)
	    output[i]=char(dec1+55);
	 else
	    output[i]=char(dec1+48);
	 i++;
	 if(dec2==0)
	   break;
      }
      }
      output[i]='\0';
   }
}
