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
    int lengthLL(Node* head){
        
        Node* temp = head;
        int count = 0;
        while(temp != NULL){
            count++;
            temp = temp -> next;
        }
        return count;

    }

    void insertAtPosition(Node* &head, Node* &tail, int data, int position)
    {
        int length = lengthLL(head);
        
        if(position <= 1){
            insertAtHead(head, tail, data);
        }
        else if(position > length){
            insertAtTail(head, tail, data);
        }
        else{
            // Insert in middle of linked list
    
            // Step 1: Create a new node
            Node* newNode = new Node(data);
    
            // Step 2: Traverse the prev and curr to position
            Node* prev = NULL;
            Node* curr = head;
    
            while (position != 1)
            {
                prev = curr;
                curr = curr->next;
                position--;
            }
            // Step 3: Attached prev to newNode
            prev->next = newNode;
            
            // Step 4: Attached newNode to curr
            newNode->next = curr;
        }   
    }

int main(){
    Node* head = NULL;
    Node* tail = NULL;

    insertAtTail(head, tail, 1);
    insertAtTail(head, tail, 2);
    insertAtTail(head, tail, 3);
     insertAtTail(head, tail, 4);
     printLL(head);

     insertAtPosition(head, tail, 1000, 57);
        printLL(head);



}