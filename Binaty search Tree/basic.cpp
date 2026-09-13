#include<iostream>
#include<vector>
using namespace std;

class Node{
public:
    int data ;
    Node* left;
    Node*right;

    Node(int val){
        data=val;
        left=NULL;
        right=NULL;
    }
};

// // Creat the binary TREE         3
//                                 / \
//                                2   5
//                               /   / \
//                              1   4   6

Node* insert(Node* root, int val){

    if(root==NULL){
        return new Node(val);
    }
    if(val<root->data){
        root->left = insert(root->left,val);
    }else{
        root->right = insert(root->right,val);
    }
    return root;
}

Node * build(vector<int>arr){
    Node* x = NULL;
    for(int i : arr){
        x = insert(x,i);
    }
    return x;
}

// BST inorder traversel->
void inorder(Node* root){
    if(root == NULL) return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// search in BST->
bool search(Node*root,int key){
    if(root==NULL){
        return false;
    }
    if(key==root->data){
        return true;
    }

    if(key<root->data){
      return  search(root->left,key);
    }else{
       return search(root->right,key);
    }
}
// Delete in BST->

Node*get1(Node*root){
    while(root!=NULL && root->left!=NULL){
        root=root->left;
    }return root;
}


Node* Delete(Node*root,int key){
    if (root==NULL){
        return NULL;
    } 

    if(key<root->data){
        root->left=Delete(root->left,key);
    }else if(key>root->data){
        root->right=Delete(root->right,key);
    }else{

        if(root->left==NULL){
            Node* temp = root->right;
            delete root;
            return temp;
        }else if(root->right==NULL) {
            Node* temp = root->left;
            delete root;
            return temp;
        }
        else{
            Node* IS = get1(root->right);
            root->data = IS->data;
            root->right=Delete(root->right,IS->data);
        }
    }
    return root;
}



bool vlideBST(){
    
}



















int main(){
    vector<int >arr={3,2,1,5,6,4};

    Node* root = build(arr);
    // inorder(root);

    int key=9;

// cout<< search(root,5);  // 1(Treu)
// cout<< search(root,9);  // 0(False)

inorder(root);
cout<<"\n";
Delete(root,5);
cout<<"\n";
inorder(root);



}