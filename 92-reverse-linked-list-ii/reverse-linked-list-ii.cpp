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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        
            vector<int> v;
            int i=1;

            ListNode* node = head;

            while(node!=nullptr)
            {   
                if(i>= left && i<=right)
                    v.push_back(node->val);
                else if(i>right)
                    break;    

                i++;
                node = node->next;
            }
            
            i = 1;
            node = head;
            int j=v.size()-1;
        
            while(node!=nullptr)
            {   
                if(i>= left && i<=right)
                    node->val = v[j--];
                else if(i>right)
                    break;    
                i++;
                node = node->next;
            }


       return head;     
    }
};