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

    int findGCD(vector<int>& nums) {
        
    auto min = min_element(nums.begin(), nums.end());
    auto max = max_element(nums.begin(), nums.end());

     return gcd(*min,*max);

    }
};