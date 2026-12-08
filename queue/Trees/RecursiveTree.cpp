
#include <iostream>
using namespace std;

// Node structure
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

// Recursive function to create binary tree
Node* createTree() {

    int x;
    cout << "Enter data (-1 for NULL): ";
    cin >> x;

    // Base case
    if (x == -1) {
        return NULL;
    }

    // Create new node
    Node* newNode = new Node(x);

    // Create left subtree
    cout << "Enter left child of " << x << endl;
    newNode->left = createTree();

    // Create right subtree
    cout << "Enter right child of " << x << endl;
    newNode->right = createTree();

    return newNode;
}

// Inorder traversal to display tree
void inorder(Node* root) {
    if (root == NULL)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {

    cout << "Create Binary Tree:" << endl;

    Node* root = createTree();

    cout << "\nInorder Traversal: ";
    inorder(root);

    return 0;
}
