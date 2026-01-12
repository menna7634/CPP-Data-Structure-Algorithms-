#include <iostream>
#include <algorithm> 
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* CreateNode(int data) {
    Node* node = new Node();
    node->data = data;
    node->left = NULL;
    node->right = NULL;
    return node;
}

int maxDepth(Node* node) {
    if (node == NULL) {
        return 0;
    }

    int leftSide = maxDepth(node->left);
    int rightSide = maxDepth(node->right);
    return max(leftSide, rightSide) + 1;
}

int main() {

    Node* root = CreateNode(1);
    root->left = CreateNode(2);
    root->right = CreateNode(3);
    root->left->left = CreateNode(4);

    cout << "The maximum depth of the tree is: " << maxDepth(root) << endl;

    return 0;
}