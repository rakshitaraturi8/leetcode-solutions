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
    bool hasGroupsSizeX(vector<int>& deck) {
     
     if(deck.size()<=1)
        return false;

      map<int, int> m;

      for(int i=0; i<deck.size(); i++)
       m[deck[i]]++;
      
      int min = INT_MAX;

      for(const auto i: m)
      {
         if(i.second < min)
            min = i.second; 
      } 
      
      if(min==1)
        return false;

       int j=0;
       int prev;

       for(const auto i: m)
      {   
          
          if(i.second==min)
            continue;
          else if(gcd(i.second,min)==1)
            return false;           
          else if(j==0 && i.second!=min)
          {
            prev = gcd(i.second,min);
            j++;
          }       
          else if(prev!= gcd(i.second,min) && prev%gcd(i.second,min)!=0 &&       gcd(i.second,min)%prev!=0)
            return false;   
      }   
     
     return true;
    }
};