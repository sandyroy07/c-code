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



    int lengthLL(Node* head){
        
        Node* temp = head;
        int count = 0;
        while(temp != NULL){
            count++;
            temp = temp -> next;
        }
        return count;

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
    

    cout << "length of LL: "<< lengthLL(head) << endl;
    


    return 0;

}