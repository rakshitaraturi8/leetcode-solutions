class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
     
     if(nums.size()<=1)
        return false;

    unordered_map<long, int> rem;
    long long sum = 0;    
    rem[0] = -1;

    for(int i=0; i<nums.size(); i++)
    {
        sum += nums[i];
        long long r = sum%k;

        if(rem.find(r)==rem.end()) 
            rem[r] = i;     
        else 
            {
              if(i-rem[r]>=2)
                return true;
            }
            
    }

     return false;   
    }
};