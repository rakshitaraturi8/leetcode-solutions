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

     while(i<=n*2)
     {
       if(i%2==0)
        sumEven += i;
       else
        sumOdd += i;

       i++;    
     }
    
    return gcd(sumEven, sumOdd);
    }
};