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
    bool hasCycle(ListNode *head) {

      if(head==nullptr)
        return false;  
      ListNode* n1 = head;
      ListNode* n2 = head->next;
      int flag=0;

      while(n2!=nullptr)
      {
           if(n1==n2)
           {
             flag++;
             break;
           }

           n1 = n1->next;

           if(n2->next!=nullptr)
           n2 = n2->next->next;
           else 
            n2 =n2->next;
      }

      if(flag!=0)
        return true;

      return false;  
    }
};