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

Node* constructTreeFromPreAndInorderTraversal(int preorder[],int inorder[],int &preOrderIndex, int inOrderStart, int inOrderEnd, int size){
    //base case
    if(preOrderIndex >= size || inOrderStart > inOrderEnd){
        return NULL;
    }

    // 1 case mai solve karunga
    int element = preorder[preOrderIndex];
    preOrderIndex++;
    Node* root = new Node(element);
    
    //element search karna padega inorder m
    int position = searchInorder(inorder,size,element);

    //baki recursion dekh lega
    root->left = constructTreeFromPreAndInorderTraversal(preorder,inorder,preOrderIndex,inOrderStart,position-1,size);
    root->right = constructTreeFromPreAndInorderTraversal(preorder,inorder,preOrderIndex,position+1,inOrderEnd,size);

    return root;

};


int main(){
    int inorder[] = {10,8,6,2,4,12};
    int preorder[] = {2,8,10,6,4,12};
    int size = 6;
    int preOrderIndex = 0;
    int inOrderStart = 0;
    int inOrderEnd = 5;

    Node* root = constructTreeFromPreAndInorderTraversal(preorder,inorder,preOrderIndex,inOrderStart,inOrderEnd,size);
    cout <<"Printing the entire tree " << endl;
    levelOrderTraversal(root);
    return 0;

    

}