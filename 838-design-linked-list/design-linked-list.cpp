class MyLinkedList {

private:
    struct ListNode {
        int val;
        ListNode* next;
        ListNode(int x) : val(x), next(nullptr){}
        ListNode(int x, ListNode* nxt) : val(x), next(nxt) {}
    };

    ListNode* head;
    int size;

public:
    MyLinkedList() {
        head = nullptr;
        size = 0;
    }
    
    int get(int index) {
        
        if(index>size-1 || index<0)
            return -1;

        ListNode* node = head;
        
        int i=0;
        int num;

        while(node)
        {
           if(i==index)
           {
            num = node->val;
            break;
           }
         node = node->next;    
           i++;   
        }    
     
    return num;
    }
    
    void addAtHead(int val) {
        
        if(size==0)
        {
            head = new ListNode(val);
            size++;
        }
        else{
            ListNode* node = new ListNode(val,head);
            head = node;
            size++;
        }

    }
    
    void addAtTail(int val) {
        if(size==0)
        {
            head = new ListNode(val);
            size++;
            return;
        }

            ListNode* node = new ListNode(val);
            ListNode* n = head;

            while(n)
            {
                if(n->next==nullptr)
                {
                    n->next = node;
                    break;
                }

                n = n->next;    
            }
            size++;
        
    }
    
    void addAtIndex(int index, int val) {
        
        if(index>size || index<0)
         return;
        
       
       if(index==0)
       {
         ListNode* node = new ListNode(val,head);
         head = node;
         size++;
         return;
       }

        ListNode* node = new ListNode(val);
        ListNode* n = head;
       
       if(index==size)
       {
            while(n)
            {
                if(n->next==nullptr)
                {
                    n->next = node;
                    break;
                }

                n = n->next;    
            }
            size++;

        return;
       }
   
    int i=0;

    while(n)
    {
        if(i==index-1)
        {
            node->next = n->next;
            n->next = node;
            break;
        }

        n = n->next;
        i++;
    }

    size++;
      
    }
    
    void deleteAtIndex(int index) {
        
        if(index<0 || index>=size)
            return;
        
        if(index==0)
        {
            ListNode* node = head;
            head = head->next;
            delete node;
            size--;
            return;
        }
       
         int i=0;

        ListNode* n = head;

        while(n)
        {
            if(i==index-1)
            {   
                ListNode* node = n->next;

                n->next = node->next;

                delete node;

                break;
            }
            i++;
            n=n->next;
        } 

        size--;
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */