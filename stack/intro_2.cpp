#include<iostream>
using namespace std;
class stack{
    public :

    int *arr;
    int top;
    int size;

    stack(int size){
        arr = new int[size];
        this-> size = size;
        top = -1;
    }

    //function
    void push(int data){
        if (top == size-1)
        {
          //space not available
          cout << " stack overflow"<< endl;
         
        }
        else{
            //space available
          //insert
          top++;
          arr[top] = data;
        }
    }



    void pop(){
        if (top ==-1)
        {
            //stack is empty
            cout << " stack underflow , cant delete element"<< endl;
        }
        else{
            //stack is not empty
            top--;
        }
    }




    int getTop(){
        if (top == -1)
        {
           cout << " there is no  element in stack " << endl;
        }
        else{
            return arr[top];
        }
     }



     //number of valid element present in stack
    int getSize(){
        return top+1;
    }

    bool isEmpty(){
       if (top == -1)
       {
       return true;

       }
       else{
        return false;
       }
    } 


};
int main(){

    stack s(10);
    //insertion
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);

    while (!s.isEmpty())
    {
       cout << s.getTop() << " ";
       s.pop();
    }

    cout << " size of stack " << s.getSize() << endl;
    return 0;

}