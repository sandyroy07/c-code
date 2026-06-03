#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *prev;
    Node* next;

    Node(){
        this->prev = NULL;
        this->next = NULL;
    }

    Node(int data){
        this->data = data;
        this->prev = NULL;
        this->next = NULL;
    }

};
void print(Node* head){
    Node* temp = head;
    while(temp != NULL){
        cout << temp-> data << "-> ";
        temp = temp->next;
    }
}

int findLength(Node* &head){
    Node*temp = head;
    int len = 0;
    while(temp != NULL){
        len++;
        temp = temp->next;
    }
    return len;
}

void insertAtHead(Node* &head , Node* &tail,int data){
    //LL is  empty
    if (head == NULL)
    {
      Node* newNode = new Node(data);
      head = newNode;
      tail = newNode;

    }
    else{
        //LL is not empty
        Node* newNode = new Node(data);
        newNode -> next = head;
        head -> prev = newNode;
        head = newNode;
    }
}
void insertAtTail(Node* &head , Node* & tail , int data){
    if (head == NULL)
    {
      Node* newNode = new Node(data);
      head = newNode;
      tail = newNode;

    }
    else{
        //ll is not empty
        Node* newNode = new Node(data);
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
       
    }
}

void insertAtPosition(Node* &head , Node* &tail , int data , int pos){
     //LL is  empty
     int length = findLength(head);
     if (head == NULL)
     {
       Node* newNode = new Node(data);
       head = newNode;
       tail = newNode;
     }
      else{
        int len = findLength(head);
        if (pos ==1)
        {
            insertAtHead(head,tail,data);
        }
        else if (pos == len+1)
        {
            insertAtTail(head,tail,data);
        }
        else{
            //insert in middle
            //step 1: create a new node
            Node* newNode = new Node(data);
            //step2: set prev and curr pointer
            Node* prevNode = NULL;
            Node* currNode = head;
            while(pos != 1){
                pos--;
                prevNode = currNode;
                currNode = currNode-> next;
                  }
                  //step 3: pointer update kr rhe the
                  prevNode -> next = newNode;
                  newNode -> prev = prevNode;
                  newNode ->next = currNode;
                  currNode -> prev = newNode;
        }
      }
     }



int main(){
    Node* head = NULL;
    Node* tail = NULL;
    insertAtHead(head,tail,10);
    insertAtHead(head,tail,20);
    insertAtHead(head,tail,30);
    insertAtHead(head,tail,40);
       print(head);
    cout << endl;
    //insertAtTail(head,tail,60);
    //print(head);
    cout << endl;
    insertAtPosition(head,tail,70,5);
    print(head);
    return 0;

}