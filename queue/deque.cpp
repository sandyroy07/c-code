#include<iostream>
#include<deque>
using namespace std;
int main(){

    //creation 
    deque<int> dq;
     
    dq.push_front(10);
    dq.push_front(20);

    dq.push_back(30);
    dq.push_back(40);

    cout << "size: "<< dq.size()<< endl;

    dq.pop_front();
    cout << "size: "<< dq.size()<< endl;
    dq.pop_back();
    cout << "size: "<< dq.size()<< endl;

    cout << "front :" << dq.front()<< endl;
    cout << "back:" <<   dq.back()<< endl;

    if(dq.empty()){
        cout << "dq is empty" << endl;
    }
    else{
        cout << "dq is not empty" << endl;

    }



}