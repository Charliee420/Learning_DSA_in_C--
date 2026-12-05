// #include <iostream>
// #include <vector>

// using namespace std ;

// void main (){
//     vector<int> v;
    
// }


#include <iostream>
#include <vector>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

// Recursive function to build the tree from Preorder sequence
static int idx = -1;
Node* buildTree(const vector<int>& preorder) {
    idx++;

    // Base case: -1 indicates a NULL node
    if (preorder[idx] == -1) {
        return NULL;
    }

    // 1. Create the root node
    Node* root = new Node(preorder[idx]);

    // 2. Recursively build left and right subtrees
    root->left = buildTree(preorder);
    root->right = buildTree(preorder);

    return root;
}

// Helper function to verify the tree with a Preorder traversal
void printPreorder(Node* root) {
    if (root == NULL) {
        cout << -1 << " ";
        return;
    }
    cout << root->data << " ";
    printPreorder(root->left);
    printPreorder(root->right);
}

int main() {
    vector<int> preorder = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};

    Node* root = buildTree(preorder);

    cout << "Root Node: " << root->data << endl;
    cout << "Preorder Verification: ";
    printPreorder(root);
    cout << endl;

    return 0;
} 