/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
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

       int i=1; 
       int hcf;

       while(i<=temp/2)
       {
          if(a%i==0 && b%i==0)
           hcf=i;
           
           i++;  
       }   

       return hcf;
    }
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        
        int a;
        int b;
        ListNode* node = head;
        vector<int> v;

        while(node->next!=nullptr)
        {  
            a = node->val;
            b = node->next->val;

            v.push_back(gcd(a,b));

            node = node->next;
        }

       ListNode* n1 = head;
       ListNode* n2 = head->next;
       
      
       int i=0;

       while(n1!=nullptr && n2!=nullptr)
       {
             
            ListNode* temp = new ListNode(v[i++]);
            n1->next = temp;
            temp->next = n2;
              
           n1 = n2;
           n2 = n2->next;
  
       }

        return head;
    }
};