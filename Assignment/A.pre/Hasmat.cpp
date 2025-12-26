    
    #include <iostream>

    int main()
    {
       unsigned int a, s,temp;
       while(scanf("%u%u",&a,&s)==2)
       {
          if(s<a)
          {
          temp=s;
          s=a;
          a=temp;
          }
          printf("%u\n",s-a);
       }
       return 0;
    }


