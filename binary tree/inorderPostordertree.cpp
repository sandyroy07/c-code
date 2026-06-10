#include<iostream>
using namespace std;
class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        this->data = val;
        this->left = NULL;
        this->right = NULL;
    }
};
int searchInorder(int inorder[],int size,int target){
    for(int i = 0; i<size;i++){
        if(inorder[i] == target){
            return i;
        }
    }
    return -1;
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

Node* constructTreeFromPostAndInorderTraversal(int postorder[],int inorder[],int &postOrderIndex, int inOrderStart, int inOrderEnd, int size){
    //base case
    if(postOrderIndex <0 || inOrderStart > inOrderEnd){
        return NULL;
    }

    // 1 case mai solve karunga
    int element = postorder[postOrderIndex];
    postOrderIndex--;
    Node* root = new Node(element);
    
    //element search karna padega inorder m
    int position = searchInorder(inorder,size,element);

    //baki recursion dekh lega
    root->right = constructTreeFromPostAndInorderTraversal(postorder,inorder,postOrderIndex,position+1,inOrderEnd,size);
    root->left = constructTreeFromPostAndInorderTraversal(postorder,inorder,postOrderIndex,inOrderStart,position-1,size);

    return root;

};


int main(){
    int inorder[] = {8,14,6,2,10,4};
    int postorder[] = {8,6,14,4,10,2};
    int size = 6;
    int postOrderIndex = size-1;
    int inOrderStart = 0;
    int inOrderEnd = size-1;

    Node* root = constructTreeFromPostAndInorderTraversal(postorder,inorder,postOrderIndex,inOrderStart,inOrderEnd,size);
    cout <<"Printing the entire tree " << endl;
    levelOrderTraversal(root);
    return 0;

    

}