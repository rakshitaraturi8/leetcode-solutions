class Solution {
public:

   int gcd(int a, int b)
   {
      if(a==1 || b==1)
        return 1;
      if(a==b)
        return a;
      if(a%b==0)
        return b;
      if(b%a==0)
        return a;

     int temp;
     if(a>b)
        temp=b;
     else
        temp=a;

     int i=1, res;

     while(i<=temp/2)
     {
        if(a%i==0 && b%i==0)
            res=i;

        i++;    
     } 

     return res;
   }

    int gcdOfOddEvenSums(int n) {
        
     int i=1;
     int sumOdd=0;
     int sumEven=0;
     int j=1;

     while(j<=n)
     {    
        sumOdd += i;
        i += 2;
        j++;    
     }
    
     i=2;
     j=1;

     while(j<=n)
     {    
        sumEven += i;
        i += 2;
        j++;    
     }
    
    return gcd(sumEven, sumOdd);
    }
};