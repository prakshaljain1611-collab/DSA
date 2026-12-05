class MyLinkedList {
public:
    ListNode* head;
    MyLinkedList() {
        head=NULL;
    }
    
    int get(int index) {
        ListNode* temp=head;
        int i=0;
        while(temp!=NULL){
            if(i==index){
                return temp->val;
            }
            temp=temp->next;
            i++;
        }
        return -1;
    }
    
    void addAtHead(int val) {
        ListNode* temp=new ListNode(val);
        temp->next=head;
        head=temp;
    }
    
    void addAtTail(int val) {
        ListNode* tail= new ListNode(val);
        if(head==NULL){
            head=tail;
            return;
        }
        ListNode* temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=tail;
    }
    
    void addAtIndex(int index, int val) {
        int i=0;
        ListNode* temp=head;
        if(index==0){
            addAtHead(val);
            return;
        }
        while(temp!=NULL){
            if(i==index-1){
                ListNode* curr= new ListNode(val);
                curr->next=temp->next;
                temp->next=curr;
                return;
            }
            temp=temp->next;
            i++;
        }
    }
    
    void deleteAtIndex(int index) {
        int i=0;
        if(head==NULL){
            return;
        }
        if(index==0){
            ListNode* curr=head;
            head=head->next;
            delete curr;
            return;
        }
        ListNode* temp=head;
        while(temp!=NULL && temp->next!=NULL){
            if(i==index-1){
                temp->next=temp->next->next;
                return;
            }
            temp=temp->next;
            i++;
        }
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