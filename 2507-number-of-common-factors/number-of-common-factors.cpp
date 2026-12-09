class Solution {
public:

    int commonFactors(int a, int b) {
        
    if(a==1 || b==1)
     return 1;
     
     int temp;

     if(a>b)
        temp=b;
     else
        temp=a;

     int i=1, res=0;
      
      if(a%b==0 || b%a==0)
        res++;
        
     while(i<=temp/2)
     {
        if(a%i==0 && b%i==0)
            res++;

        i++;    
     }                   

     return res;
    }
};