#include <iostream>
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

void preOrderTraversal(Node* root){
     if (root == NULL) {
         return;
     }
     //N L R
     //N
     cout << root->data << " ";
     //L
     preOrderTraversal(root->left);
     //R
     preOrderTraversal(root->right);
}


int main(){

    Node* root = createTree();

    cout << " Printing preOrder: ";
      preOrderTraversal(root);
    return 0;
}