#include<stdio.h>
#include<conio.h>
#include<string.h>
int main(){
    
   char str[100];
   int len,k=0,i;
   gets(str);
   puts(str);
   len=strlen(str);
   printf("%d",len);
   for(i=0;i<len;i++){
 	  if(str[i]==' ')
	  k++;
	  }
   printf("number of word is %d",k+1);
   printf("the number of letter is %d",len-k);
getch();
return 0;

}
