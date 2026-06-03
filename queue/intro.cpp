#include<iostream>
#include<queue>
using namespace std;
int main(){
 //creation
 queue<int>q;

 //insertion
 q.push(10);
 q.push(20);
 q.push(30);
 q.push(40);

 //size
 cout << "size of queue is : " << q.size() << endl;

 //removal
 q.pop();
 cout << "size of queue is : " << q.size() << endl;

if (q.empty())
{
   cout<< "queue is empty" << endl;
}
else
{
    cout << " q is not empty" << endl;
}

 cout << "front element is : " << q.front() << endl;
}