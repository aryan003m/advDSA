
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

// Function to create binary tree
Node* createTree() {
    int x;
    cin >> x;

    if (x == -1)
        return NULL;

    Node* newNode = new Node(x);

    cout << "Enter left child of " << x << ": ";
    newNode->left = createTree();

    cout << "Enter right child of " << x << ": ";
    newNode->right = createTree();

    return newNode;
}

// Function to count total nodes
int countNodes(Node* root) {

    // Base case
    if (root == NULL)
        return 0;

    // Recursive calls
    int leftCount = countNodes(root->left);
    int rightCount = countNodes(root->right);

    // Return total count
    return 1 + leftCount + rightCount;
}

int main() {

    cout << "Enter root node: ";
    Node* root = createTree();

    cout << "\nTotal number of nodes: "
         << countNodes(root);

    return 0;
}
