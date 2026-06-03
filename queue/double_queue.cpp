#include<iostream>
using namespace std;

class Deque{
    public:
    int *arr;
    int size;
    int front;
    int rear;

    Deque(int size){
        this->size = size;
        arr= new int[size];
        front = -1;
        rear = -1;
    }

    void pushRear(int data){
         // Check if the queue is full
        if ((rear + 1) % size == front) {
            cout << "Q is full, cannot insert" << endl;
            return;
        }
        // If the queue is empty
        else if (front == -1) {
            front = rear = 0;
            arr[rear] = data;
        }
        // If rear is at the end of the array and there is space at the beginning
        else if (rear == size - 1 && front != 0) {
            rear = 0;
            arr[rear] = data;
        }
        // Normal case
        else {
            rear++;
            arr[rear] = data;
        }
    }


    void pushFront(int data){
         // Check if the queue is full
        if ((rear + 1) % size == front) {
            cout << "Q is full, cannot insert" << endl;
            return;
        }
        // If the queue is empty
        else if (front == -1) {
            front = rear = 0;
            arr[front] = data;
        }
      
        else if (front == 0 && rear != size-1) {
          front = size-1;
            arr[front] = data;
        }
        // Normal case
        else {
            front--;
            arr[front] = data;
        }
    }


    void popFront(){
        // Check if the queue is empty
        if (front == -1) {
            cout << "Q is empty, cannot pop" << endl;
        }
        // If there is only one element in the queue
        else if (front == rear) {
            arr[front] = -1;
            front = -1;
            rear = -1;
        }
        // If front is at the end of the array
        else if (front == size - 1) {
            front = 0;
        }
        // Normal case
        else {
            front++;
        }
    }

    void popRear(){
        // Check if the queue is empty
        if (front == -1) {
            cout << "Q is empty, cannot pop" << endl;
        }
        // If there is only one element in the queue
        else if (front == rear) {
            arr[front] = -1;
            front = -1;
            rear = -1;
        }
        // If front is at the end of the array
        else if (rear ==0){
           rear = size-1;
        }
        // Normal case
        else {
            rear--;
        }
    }
};
int main(){
    return 0;

    Deque dq(5);

    dq.pushFront(1);
    dq.pushFront(2);

    dq.pushRear(4);
    

}