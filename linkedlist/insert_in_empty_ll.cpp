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
    

int main(){
    //creation of node
    //Node a;
    Node* first = new Node(9);
    Node* second = new Node(4);
    Node* third = new Node(3);
    Node* fourth = new Node(2);
    Node* fifth = new Node(1);

    first->next = second;
    second -> next = third;
    third -> next = fourth;
    fourth-> next = fifth;
    //linkedlist create ho chuki hai 

    Node* head = first;
    Node* tail = fifth;
    cout << " printing the entire LL: "<< endl;
    printLL(head);
    

    insertAtHead(head,tail,500);
    cout << " printing the entire LL: "<< endl;
    printLL(head); 

    


    return 0;

}