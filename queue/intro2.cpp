#include<iostream>
using namespace std;

class queue{
    public:
    int *arr;
    int size;
    int front;
    int rear;

    queue(int size){
        this->size = size;
        arr = new int[size];
        front = 0;
        rear = 0;

    }

    void push(int data){
        if (rear == size)
        {
           cout << "Q is full "<< endl;
        }
        else{
            arr[rear] = data;
            rear++;
        }
        
    }

    void pop(){
        if(front == rear){
            cout << "Q is empty " << endl;
        }
        else{
            arr[front] =-1;
            front++;
            if(front==rear){
                front = 0;
                rear = 0;
            }
        }
    }

    int getFront(){
        if(front == rear){
            cout << " Q is empty " << endl;
            return -1;

        }
        else{
            return arr[front];
        }
    }

    bool isEmpty(){
        if(front == rear){
            return true;
        }
        else{
            return false;
        }
    }

    int getSize(){
        return rear - front;
    }

};
int main(){
    queue q(10);

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
 
    cout << "SIze of queue is : " << q.getSize() << endl;
    q.pop();
    cout << "SIze of queue is : " << q.getSize() << endl;
    cout << "Front element is: " << q.getFront() << endl;

    if (q.isEmpty()){
        cout << " q is empty" << endl;

    }
    else{
        cout << "q is not empty" << endl;
    }
}