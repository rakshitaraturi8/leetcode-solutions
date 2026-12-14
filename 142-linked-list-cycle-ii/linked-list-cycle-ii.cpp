/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
    
      ListNode* n1 = head;
      ListNode* n2 = head;
    
     
     while(n2 && n2->next)
     {
       n1 = n1->next;
       n2 = n2->next->next;

       if(n1==n2)
       {
         n1 = head;

         while(n2!=n1)
         {
            n1 = n1->next;
            n2 = n2->next;
         }

         return n2;
       }   
          
     }

      return nullptr;  
    }
};