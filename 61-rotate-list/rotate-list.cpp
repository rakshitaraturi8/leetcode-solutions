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
    ListNode* rotateRight(ListNode* head, int k) {
        

        if(!head)
            return head;
        int len = 0;
        ListNode* node = head;

        while(node)
        {
            len++;
            node = node->next;
        }
        
        int r = k%len;

        if(r==0)
            return head;
   
      int l = len-r;

      ListNode* n1 = head;
      ListNode* n2 = head;
     
     while(n1 && n2)
     {
        l--;
        if(l==0)
        {
           while(n2->next)
           {
             n2 = n2->next;
           }
           n2->next = head;
           head = n1->next;
           n1->next = nullptr;
           break;
        }
        n1 = n1->next;
        n2 = n2->next;
     }
    
    return head;
    }
};