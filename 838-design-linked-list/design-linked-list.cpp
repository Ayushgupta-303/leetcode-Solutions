class MyLinkedList {
    class Node{
            public:
            int data;
            Node* next;
            Node(int val){
                data=val;
                next=NULL;

            }
            
           
        };
        Node* head;
            Node* tail;
public:
    MyLinkedList() {
        
        head=NULL;
        tail=NULL;
        
    }
    
    
    int get(int index) {
        if(index<0){
            return -1;
        }
        if(head==NULL){
            return -1;
        }

        Node* temp=head;
        for(int i=0;i<index && temp!=NULL;i++){
            temp=temp->next;
        }
        
        if(temp==NULL ){
            return -1;
        }
    
        return temp->data;

        // if(index<0){
        //     return -1;
        // }else{
        // return ans;
        // }
    }
    
    void addAtHead(int val) {
        Node* newNode=new Node(val);
        if(head==NULL){
            head=newNode;
            return ;
        }
        newNode->next=head;
        head=newNode;

        
    }
    
    void addAtTail(int val) {
        Node* newNode=new Node(val);
        if(head==NULL){
            addAtHead(val);
            return;
        }
        Node* temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newNode;
        tail=newNode;

        
    }
    
    void addAtIndex(int index, int val) {
        Node* temp=head;
        Node* newNode=new Node(val);
        if(index==0){
            addAtHead(val);
            return;
        }
        
        
        for(int i=0;i<index-1 && temp!=NULL;i++){
            temp=temp->next;
        }
        //if you have crossed the length of the list then no node should be inserted 
        if(temp==NULL){
            
            return;
        }
        newNode->next=temp->next;
        temp->next=newNode;

        
    }
    
    void deleteAtIndex(int index) {
        Node* temp=head; // khalli element 
        if(head==NULL){
            return;
        }
        if(index==0){
            //first element ko hatana hai
            Node* temp=head;
            head=head->next;
            temp->next=NULL;
            delete temp;
            return;
        }
        //each valid wali condition ke liye true 

        for(int i=0;i<index-1 && temp!=NULL;i++){
            temp=temp->next;

        }
        if(temp==NULL || temp->next==NULL){
            return;
        }
        Node* del=temp->next;
        // del->next=NULL;
        
        temp->next=del->next;
        
        delete del;

        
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