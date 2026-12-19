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

       int n;

       if(a>b)
        n=b;
       else
        n=a;

      int i=1, t;  

     while(i<=(n/2))
     {
        if(a%i==0 && b%i==0)
         t = i; 

        i++;
     }
     
     return t;
    }

    string gcdOfStrings(string str1, string str2) {

     if(str1.length()<1 || str2.length()<1)
        return "";
     
     if(str1[str1.length()-1]!= str2[str2.length()-1])
        return ""; 

     int l = gcd(str1.length(), str2.length());

     int i=0;
     int j=0;
    
     while(i<str1.length())
     {
         if(j==l)
            j=0;
         
        if(str1[i]!=str2[j])
         {
            l=0;
            break;   
         }

         i++;
         j++;     
     }
       
       if(l==0)
        return "";
        
       string sub = str2.substr(0, l);
        
        return sub;    
    }
};