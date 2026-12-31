#include<iostream>
#include<vector>
using namespace std;

class Node{
public:
    int data;
    Node* right;
    Node* left;

    Node(int data){
        this->data=data;
        left=right=NULL;
    }
};

static int idx=-1;
Node* buildTree(vector<int>& nodes){
    idx++;
    if(nodes[idx]==-1){
       return NULL; 
    }

    Node* currNode=new Node(nodes[idx]);
    currNode->left=buildTree(nodes);// left subtree
    currNode->right=buildTree(nodes);// right subtree

    return currNode;
}

void KthHelper(Node* root,int k,int currlevel){
    if(root==NULL){
        return;
    }

    if(currlevel==k){
        cout<<root->data<<" ";
    }

    KthHelper(root->left,k,currlevel+1);
    KthHelper(root->right,k,currlevel+1);
}

void KthLevel(Node* root,int K){
    KthHelper(root,K,1);
    cout<<endl;
}

int main(){
    vector<int> nodes={1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* root=buildTree(nodes);//1

    KthLevel(root,3);

    return 0;
}