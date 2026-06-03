#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;

    Node(){
        //cout << "i am inside default ctor"<< endl;
        this-> next = NULL;
    }
    Node(int data){
        //cout << " i am inside para ctor"<< endl;
        this-> data = data;
        this-> next = NULL;
    }

    
    
};
void printLL(Node* head){
    Node* temp = head;
    
    while(temp != NULL){
        
        cout << temp-> data << "-> ";
        temp = temp -> next;
       

    }
    
    cout << endl;
    }
    void insertAtHead(Node* &head ,Node* &tail,int data){
        if(head == NULL){
          //empty ll
          
          //step1: create new node
          Node* newNode = new Node(data);
          //step2: update head
          head = newNode;
          tail = newNode;
        }
        else{
            //non-empty LL case
            //create a new node
        Node* newNode = new Node(data);

        //attach new node to head node
        newNode->  next = head;
        //update head
        head = newNode;
        

        }
        
        

    }
    

    void insertAtTail(Node* &head, Node* &tail, int data){
        if (head== NULL)
        {
           //empty LL
           //step1: create new node
           Node* newNode = new Node(data);
           //step2: single node hai entire list me
           //thats's why head and tail ispar point karwado
           head = newNode;
           tail = newNode;

           
        }
        else{
            //non empty LL
            //step1: create new node
            Node* newNode = new Node(data);
            //step2: tail node ko attach karo newNode se
            tail->next = newNode;
            //step3: update tail
            tail = newNode;

        }
        
    }

    
    void createTail(Node* head , Node* tail){
        Node* temp = head;
        while(temp -> next != NULL){
            
            temp = temp-> next;
        }
        tail = temp;
        // jab ye loop khtm ho gya hoga to apka temp wala pointer khada hoga last node par
        // tb tail = temp , karke tail ko last node pr le aao  
    }

int main(){

Node* head = NULL; 
Node* tail = NULL;
insertAtHead(head, tail, 10);
insertAtHead(head, tail, 20);
insertAtHead(head, tail, 30);
insertAtHead(head,tail,40);
insertAtTail(head , tail, 50);



printLL(head);


    


    return 0;

}