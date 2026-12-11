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

int height (Node* r){
    if (r==NULL)
    {
        return 0;

    }
    int Lfthight= height(r->left);
    int Rgthight=height(r->right);
    int TotalHight = max(Lfthight,Rgthight)+1;
    return TotalHight;
}




int DiametersOfTree(Node* r){
    if (r==NULL){
        return 0;
    }
    int CurretHegit = height(r->right)+height(r->left)+1;
    int LeftHegit = DiametersOfTree(r->left); 
    int RghtHight = DiametersOfTree(r->right);
    int Diemeter = max(CurretHegit,max(LeftHegit,RghtHight));
    
    
    return Diemeter;
}

// int Diameter(Node* root){
//     int r= RadiusOfTree(root);
//     return r*r;
// }


int TotalNodes (Node* r){
    if (r==NULL)
    {
        return 0;

    }
    int Lfthight= TotalNodes(r->left);
    cout<<Lfthight <<endl;
    int Rgthight= TotalNodes(r->right);
    cout<<Rgthight <<endl ;
    int TotalHight = (Lfthight+Rgthight)+1;
    return TotalHight;
}
static int total=0;


int SumOfNodes (Node* r){
    if (r==NULL)
    {
        return 0;

    }
    int currnt = r->data;
    int LftVal= SumOfNodes(r->right);
    int Rgtval= SumOfNodes(r->left);
    int total= currnt+LftVal+Rgtval;
    return total;
}

int main (){
    vector<int> nodes = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* root = buildTree(nodes);
    // Tree_Traversal(root);

    // LevelOrderTraversal(root);
    // cout<<endl;
    // cout<<height(root)<<endl;
    // cout<<TotalNodes(root);
    // cout<<SumOfNodes(root);
    cout<<DiametersOfTree(root)<<endl;
    // cout<<Diameter(root);
    return 0;
}