#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Node{
public:
    int data;
    Node* right;
    Node*left;

    Node(int data){
        this->data=data;
        right=left=NULL;
    }
};
static int idx=-1;
Node* buildTree(vector<int>& nodes){
    idx++;
    if(nodes[idx]==-1){
        return NULL;
    }

    Node* createNode=new Node(nodes[idx]);
    createNode->left=buildTree(nodes);// left subtree
    createNode->right=buildTree(nodes);// right subtree

    return createNode;
}

void levelOrder(Node* root){
    if(root==NULL){
        return;
    }

    queue<Node*> Q;
    Q.push(root);
    Q.push(NULL);

    while(!Q.empty()){
        Node* curr=Q.front();
        Q.pop();

        if(curr==NULL){
            cout<<endl;
            if(Q.empty()){
                break;
            }    
            Q.push(NULL);
        }else{
            cout<<curr->data<<" ";

            if(curr->left!=NULL){
                Q.push(curr->left);
            }
            
            if(curr->right!=NULL){
                Q.push(curr->right);
            }    
        } 
    }
}

int main(){
    vector<int> nodes={1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* root=buildTree(nodes);

    levelOrder(root);

    return 0;
}
