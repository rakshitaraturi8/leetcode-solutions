class Solution {
public:
    int findDuplicate(vector<int>& nums) {

       unordered_map<long, int> m;
       m[0] = -1;
       int n;

       for(int i=0; i<nums.size(); i++)
       {
         if(m.find(nums[i])==m.end())
         {
            m[nums[i]]=i;
         }
         else
          {
            n = nums[i];
            break;
          }
       }

   return n;
    }
};