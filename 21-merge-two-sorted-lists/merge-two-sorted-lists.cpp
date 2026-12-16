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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
     
     if(!list1 && !list2)
        return nullptr;
     else if(list1 && !list2)
        return list1;
     else if(!list1 && list2)
        return list2;

     ListNode* n1 = list1;
     ListNode* n2 = list2;
     ListNode* node;
     ListNode* head;
     int i=0;

     while(n1&&n2)
     {
        if(n1->val==n2->val)
        {  
            
            if(i==0)
            {
                node = n1;
                head = node;
                n1 = n1->next;
               node->next=n2;
              n2=n2->next;
              node = node->next;
            }
           else{
             node->next = n1;
             node = node->next;    
             n1 = n1->next;
            node->next=n2;
            node = node->next;
            n2=n2->next;
           }     
            
        }
        else if(n1->val< n2->val)
        {
             if(i==0)
            {
                node = n1;
                head = node;
            }
           else{
             node->next = n1;
             node = node->next;
           }    
           n1 = n1->next;  

        }
        else{
            if(i==0)
            {
                node = n2;
                head = node;

            }
           else{
             node->next = n2;
             node = node->next;
           }    
           
           n2 = n2->next;  
        }


        i++;
     }
     
     if(n1)
     {
       node->next = n1;
     }
    if(n2)
     {
       node->next = n2;
     }

     return head;
    }
};