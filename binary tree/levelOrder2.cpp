#include <iostream>
#include<queue>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int val){
        this->data = val;
        this->left = NULL;
        this->right = NULL;
    }
};

   // it returns root node of the created tree 
Node* createTree(){
    cout << " Enter the value for node: " << endl;
    int data;
    cin >> data;

    if (data == -1) {
    return NULL;
    }

    // step 1: create node
    Node* root = new Node(data);

    //step 2: create left subtree
    cout << "left of node: " << root->data << endl;
   root->left =  createTree();
    //step 3: create right subtree 
    cout << "right of node:  " << root->data << endl;
     root->right =  createTree();

     return root;
}

void levelOrderTraversal(Node* root){
    queue<Node*> q;
    q.push(root);
    q.push(NULL);
 // asli traversal start karte hai

 while(q.size() > 1){
    Node* front = q.front();
    q.pop();

    if (front == NULL) {
        cout << endl;
        q.push(NULL);
    
    }
    else{
        //valid node wala case
         cout << front->data << " ";
    if (front->left!= NULL) {
        q.push(front->left);
    }
    if (front->right != NULL) {
        q.push(front->right);
    
    }
    }

   
 }
}
int main(){

    Node* root = createTree();
    cout << "prinitng level order traversal: " << " ";
    levelOrderTraversal(root);
    return 0;
}