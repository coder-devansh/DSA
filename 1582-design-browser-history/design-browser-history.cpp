struct Node{
    string val;
    Node*next;
    Node*back;
    Node(string val){
        this->val=val;
        this->next=NULL;
        this->back=NULL;
    }
};
class BrowserHistory {
public:
Node*head;
Node*temp;
    BrowserHistory(string homepage) {
        head=new Node(homepage);
        temp=head;

        
    }
    
    void visit(string url) {
        Node*val=new Node(url);
        temp->next=val;
        val->back=temp;
        temp=temp->next;

        
    }
    
    string back(int steps) {
        Node*curr=temp;
        while(curr->back!=NULL && steps--){
            curr=curr->back;

        }
        temp=curr;
        return curr->val;
        
    }
    
    string forward(int steps) {
        Node*curr=temp;
        while(curr->next!=NULL && steps--){
            curr=curr->next;

        }
        temp=curr;
        return curr->val;
        
    }
};

/**

 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */