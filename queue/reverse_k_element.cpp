   

#include<iostream>
#include<queue>
#include<stack>
using namespace std;

void reverseK(queue<int> &q , int k){
    stack<int> s;
    int count = 0;
    int n = q.size();

    if(k == 0 || k > n){
        return;
    }

    // Step A: Push first k elements into the stack
    while(!q.empty() && count < k){
        int temp = q.front();
        q.pop();
        s.push(temp);
        count++;
    }

    // Step B: Pop from stack and push back to queue
    while(!s.empty()){
        int temp = s.top();
        s.pop();
        q.push(temp);
    }

    // Step C: Move the remaining (n - k) elements to the back of the queue
    count = 0;
    while(count < n - k){
        int temp = q.front();
        q.pop();
        q.push(temp);
        count++;
    }
}

int main(){
    queue<int> q;
    q.push(3);
    q.push(6);
    q.push(9);
    q.push(2);
    q.push(8);

    reverseK(q, 2);

    cout << "Printing the queue" << endl;
    while(!q.empty()){
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;
    return 0;
}
