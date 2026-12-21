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

int countNodes(Node* root){
    if(root==NULL){
        return 0;
    }

    int leftCount=countNodes(root->left);
    int rightCount=countNodes(root->right);

    return leftCount+rightCount+1;
}

int main(){
    vector<int> nodes={1,2,4,-1,-1,5,-1,6,-1,7,-1,-1,3,-1,-1};
    Node* root=buildTree(nodes);//1

    cout<<"NUMBER OF NODES: "<<countNodes(root)<<endl;

    return 0;
}