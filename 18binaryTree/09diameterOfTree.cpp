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

int height(Node* root){
    if(root==NULL){
        return 0;
    }
    
    int leftHt=height(root->left);
    int rightHt=height(root->right);
    
    int currHt=max(leftHt,rightHt)+1;
    return currHt;
}


int diam1(Node* root){
    if(root==NULL){
        return 0;
    }

    int currDiam1=height(root->left)+height(root->right);
    int leftDiam1=diam1(root->left);
    int rightDiam1=diam1(root->right);

    return max(currDiam1,max(leftDiam1,rightDiam1));
}

int main(){
    vector<int> nodes={1,2,4,-1,-1,5,-1,6,-1,7,-1,-1,3,-1,-1};
    Node* root=buildTree(nodes);//1

   cout<<"HEIGHT:"<<height(root)<<endl;

   cout<<"Diameter of tree is: "<<diam1(root)<<endl;

    return 0;
}