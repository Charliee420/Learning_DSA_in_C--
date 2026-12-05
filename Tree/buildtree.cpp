#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Node{
    public: 
    int data ;
    Node* left;
    Node* right;

    Node(int data){
        this->data= data;
        left= right = NULL;

    }
};

static int idx = -1;

Node* buildTree(vector<int> nodes){
    idx++;
    if (nodes[idx]==-1){
        return NULL;
    }
    Node* crntNode = new Node(nodes[idx]);
    crntNode->left = buildTree(nodes);
    crntNode->right = buildTree(nodes);
    return crntNode;
}


void Tree_Traversal(Node* n){
    if(n== NULL){
        return ;
    }
    cout<<n->data<<endl;
    Tree_Traversal(n->left);
    Tree_Traversal(n->right);

}

void LevelOrderTraversal(Node* r){
    if (r==NULL){
        return;
    }
    
    queue<Node*> q ;
    q.push(r);
    while (!q.empty())  
    {
        Node* current = q.front();
        q.pop();
        if (current==NULL)
        {
            cout<<endl;
            if (q.empty())
            {
                break;
            }
            q.push(NULL);
            
        }else{
            cout<<current->data;
        if (current->left!=NULL){
            q.push(current->left);
        }
        if (current->right!=NULL){
            q.push(current->right);
        }

        }
    }
}

int main (){
    vector<int> nodes = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* root = buildTree(nodes);
    // Tree_Traversal(root);

    LevelOrderTraversal(root);
    return 0;
}