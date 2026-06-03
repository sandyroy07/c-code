#include <iostream>
using namespace std;

class cirQueue {
public:
    int size;
    int *arr;
    int front;
    int rear;

    cirQueue(int size) {
        this->size = size;
        arr = new int[size];
        front = -1;
        rear = -1;
    }

    void push(int data) {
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

    void pop() {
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
};

int main() {
    cirQueue q(5);

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);

    q.pop();
    q.pop();

    q.push(60);
    q.push(70);
    q.push(80);

   q.pop();
    q.pop();
     q.pop();
    q.pop();
     q.pop();
    q.pop();

    
    return 0;
}
