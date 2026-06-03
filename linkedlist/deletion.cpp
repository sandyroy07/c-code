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



    void deleteNode(Node* &head , Node* &tail , int position){
        //empty list
        if (head == NULL)
        {
         cout << " cannot delete , coz LL is empty " << endl;
         return;
        }
        if (head ==tail)
        {
           Node* temp = head;
           delete temp;
           head = NULL;
           tail = NULL;
           return;
        }
        

        int len = lengthLL(head);
        //delete from head
        if (position == 1)
        {
         //first node ko delete karna h
         Node* temp = head;
         head = head-> next;
         temp-> next = NULL;
         delete temp;

        }
        else if (position == len){
            //last node ko delete krdo

            //find prev
            Node* prev = head;
            while(prev -> next != tail ){
                prev = prev-> next;
            }
            // prev ka link null kro
            prev -> next = NULL;
            //node ko delete kro
            delete tail;

            //update tail
            tail = prev;
        }
        else{
            //middle me koi node delete krna h
            //step 1 : set prev/curr pointers
            Node* prev = NULL;
            Node* curr = head;

            while(position != 1){
                position--;
                prev = curr;
                curr = curr->next;

            }

            // stepp2: prev -> next mai current ke next node add kro
            prev-> next = curr->next;
            //step3: node iosolate krdo

            curr -> next = NULL;
             //step4: delete curr node
            delete curr;



        }
       
        

        
        
    }
int main(){

Node* head = NULL; 
Node* tail = NULL;
insertAtHead(head, tail, 50);
insertAtHead(head, tail, 40);
insertAtHead(head, tail, 30);
insertAtHead(head,tail ,20);
insertAtHead(head , tail, 10);





printLL(head);


    
deleteNode(head, tail, 4);
printLL(head);

    return 0;

}