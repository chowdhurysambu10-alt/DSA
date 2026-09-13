#include<iostream>
#include <vector>
#include<queue>
#include<map>
using namespace std;

// Creating The Binary Nodes->
class Node{
public:
    int data;
    Node * left;
    Node * right;

    Node(int val){
        data = val;
        left=NULL;
        right=NULL;
    }

};

// // Creat the binary TREE         1
//                                 / \
//                                2   3
//                                   / \
//                                  4   5

static int idx = -1; 
Node * build_Tree(int arr[]){
    idx++;

    if(arr[idx]== -1){
        return NULL; 
    }

    Node*root = new Node(arr[idx]);
    root->left = build_Tree(arr);
    root->right = build_Tree(arr);

    return root;
}

// Pree Order Traversal->
void preorder(Node* root){
    if(root ==NULL ){
        return ;
    }
    cout<<root->data<<"--";
    preorder(root->left);
    preorder(root->right);

}

// Inorder Traversal->

void Inorder(Node*root){
    if(root == NULL){
        return ;
    }
    Inorder(root->left);
    cout<<root->data<<"--";
    Inorder(root->right);
}

//Post order Traversel->

void Postorder(Node*root){
    if(root == NULL){
        return ;
    }
    Postorder(root->left);
    Postorder(root->right);
    cout<<root->data<<"--";
}



void levelorder(Node* root){
    queue<Node*> a;
    a.push(root);

    while(a.size()>0){
        Node * ch = a.front();
            a.pop();
        cout<< ch->data;

        if(ch->left!=NULL){
            a.push(ch->left);

        }if(ch->right!=NULL){
            a.push(ch->right);
        }
    }
}

// Claculate the hight of a Tree->
int hight(Node*root){
    if(root==NULL){
        return 0;
    }
    int x=hight(root->left);
    int y= hight(root->right);

    int max1=max(x,y)+1;

    return max1;
}

// Claculate the Nodes of a Tree->

int nodes(Node*root){
    if(root==NULL){
        return 0;
    }
    int x=nodes(root->left);
    int y= nodes(root->right);
    
    return x+y+1;
}

// Calculate the sum of Binary tree values ->
// int sum=0;

int sum_of(Node*root){
    if(root==NULL){
        return 0;
    }
    int x=sum_of(root->left);
    int y=sum_of(root->right);
    
    return x+y+root->data;
}

// Top view of a Binary Tree->
// Top View of a Binary Tree
void topView(Node* root) {

    queue<pair<Node*, int>> q;
    map<int, int> m; 
    q.push({root, 0});

    while(q.size() > 0) {
        Node* curr = q.front().first;
        int currHD = q.front().second;
        q.pop();
        if(m.find(currHD) == m.end()) {
            m[currHD] = curr->data;
        }
        if(curr->left != NULL) {
            q.push({curr->left, currHD - 1});
        }
        if(curr->right != NULL) {
            q.push({curr->right, currHD + 1});
        }
    }
    for (auto it : m) {
        cout << it.second << " ";
    }

}



void Kth_level(Node*root,int k){
    if(root==NULL){
        return ;
    }
    if(k==3){
        cout<<root->data;
        return ;
    }
    Kth_level(root->left,k+1);
    Kth_level(root->right,k+1);
}


// Transform  sum tree->
int sum1(Node*root){
    if(root == NULL){
        return 0;
    }
    int  x = sum1(root->left);
    int  y = sum1(root->right);
    root->data =(x + y)+ root->data;
    return root->data;
}

int main(){

   int arr[]={1,2,-1,-1,3,4,-1,-1,5,-1,-1};

    Node * root = build_Tree(arr);

    // // preorder(root);

    // // Inorder(root);

    // Postorder(root);


    // // cout<<root->data <<" \n";

    // levelorder(root);

    // int ans=sum_of(root);
    // cout<<ans;

    // int x=hight(root);

    // cout<<x;


    // topView(root);

    // Kth_level(root,1);

    int ans=sum1(root);
    cout<<ans;


}