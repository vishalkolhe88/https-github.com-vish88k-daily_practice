class MyLinkedList {
public:
  class node{
    public:
    int val;
    node*next;
      node(int val){
        this->val=val;
        next=NULL;
      }
  };
  node*head;
  node*tail;

    MyLinkedList() {
      head=NULL;
      tail=NULL;
    }   
                
    
    int get(int index) {
        node*temp=head;
        int i=0;
       while(temp && i<index){
            temp=temp->next;
            i++;
        }
        if(temp){
            return temp->val;
        }
        return -1;
        
        }
       
    void addAtHead(int val) {
         node*newnode=new node(val);
         if(head==NULL){
            head=newnode;
            tail=newnode;
         }
         else{
         newnode->next=head;
         head=newnode;
         }
    }
     
    
    void addAtTail(int val) {
       node*newnode=new node(val);
       if(head==NULL){
        head=newnode;
        tail=newnode;
       }
       else{
       tail->next=newnode;
       tail=newnode;
    }
    }
    void addAtIndex(int index, int val) {
        if(index==0){
          addAtHead(val);
            return;
        }

         node*temp=head;
          int i=0;
          node*prevtemp=temp;
          while(temp && i<index){
            prevtemp=temp;
            temp=temp->next;
            i++;
          }
          if(i<index)return;

          node*newnode=new node(val);
         prevtemp->next=newnode;
         newnode->next=temp;
         if(temp==NULL){
            tail=newnode;
         }

    }
    
    void deleteAtIndex(int index) {
        node*temp=head;
        if(head==NULL)return;
        if(index==0){
         node*temp=head;
          head=head->next;
          delete temp;

          if(head==NULL)
            tail=NULL;

        return;
        }

        int i=0;
       
        node*prevtemp=temp;
        while(temp && i<index){
            prevtemp=temp;
            temp=temp->next;
            i++;
        }
        if(temp==NULL){
            return;
        }
        prevtemp->next=temp->next;
        if(temp==tail){
            tail=prevtemp;
        }
        delete temp;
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