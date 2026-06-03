#include<iostream>
using namespace std;
class stack{
    public:
    int *arr;
    int size;
    int top1;
    int top2;

    stack(int size){
       this-> arr = new int[size];
        this-> size = size;
        this-> top1  =-1;
        this-> top2 = size;
}


void push1(int data){
    if (top2-top1 == 1)
    {//space not available
        cout << "stack overflow" << endl;
        return;
    }
   
    else{
        //space available
        top1 = top1+1;;
        arr[top1] = data;

    }
    

}

void pop1(){
     if (top1==-1)
     {
       //empty stack
       cout << " stack underflow in s1"<< endl;
     }
     else
     {
        //stack is not empty
        arr[top1] = 0;
        top1--;
     }
    }

void push2(int data){
    if (top2-top1 == 1)
    {//space not available
        cout << "stack overflo in stack 2 " << endl;
        return;
    }
    else{
        //space available
        top2--;
        arr[top2] = data;

    }
}

void pop2(){
    if (top2 == size)
    {
       //stack is empty
        cout << "underflow in stack 2" << endl;
    }
    else{
        //stack 2 is not empty
        top2++;
    }
}
void print(){
    cout << endl;
    cout << " top1: " << top1 << endl;
    cout << " top2: " << top2 << endl;
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }cout << endl;

    
}
};
int main(){
stack s(10);
s.push1(10);
s.print();
s.push1(20);
s.print();
s.push1(30);
s.print();
s.push1(40);
s.print();
s.push1(50);
s.print();



s.push2(100);
s.print();
s.push2(200);
s.print();
s.push2(300);
s.print();

s.pop1();
s.print();

s.pop1();
s.print();

s.pop1();
s.print();

s.pop1();
s.print();

}