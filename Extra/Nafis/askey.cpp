#include<stdio.h>
#include<conio.h>
#include<string.h>

int main(){
    
    
    char a;
  
    int res,res1;
    int calculate1(int x);
   
    int calculate2(int y);
     
      printf("Enter a character: ");
   
    scanf("%c",&a);
  
    printf("\n%d",a);  
   
   
    if(a<100){
   
	res=calculate1(a);

	printf("\n\nThe ascii number of entered character is: %d",res);  
		printf("\n\nThe Character of reverse the ascii is: %c",res);  
}

    else
    {
      res1=calculate2(a);  
        
        
      printf("\n\nThe ascii number of entered character is: %d",res1); 
       
		printf("\n\nThe Character of reverse the ascii is: %c",res1);   
    
}
   
   
   
     getch();
    
    return 0;
    
    
}
   
   
   
   
int calculate1(int x){   
    int rem,numb=0,num;
   rem=x%10;
   
   numb=numb+(10*rem);
     
   num=x/10;
   numb=numb+num;

return numb;

}  
  
  
     
int calculate2(int y){   
    int rem,numb=0,num;
   rem=y%10;
   
   numb=numb+(100*rem);
     
   num=y/10;
   
   rem=num%10;
   numb=numb+(10*rem);
   
   num=num/10;
   
   numb=numb+num;

return numb;

}  
  
