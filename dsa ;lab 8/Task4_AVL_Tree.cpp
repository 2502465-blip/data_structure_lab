#include <iostream>
#include <algorithm>
using namespace std;

class Node {
public:
    int key;
    int height;
    Node* left;
    Node* right;

    Node(int value) {
        key = value;
        height = 1;
        left = NULL;
        right = NULL;
    }
};

int getHeight(Node* node) {
    if (node == NULL)
        return 0;
    return node->height;
}

int getBalance(Node* node) {
    if (node == NULL)
        return 0;
    return getHeight(node->left) - getHeight(node->right);
}

void updateHeight(Node* node) {
    node->height = 1 + max(getHeight(node->left), getHeight(node->right));
}

Node* rightRotate(Node* y) {
    Node* x = y->left;
    Node* temp = x->right;

    x->right = y;
    y->left = temp;

    updateHeight(y);
    updateHeight(x);

    return x;
}

Node* leftRotate(Node* x) {
    Node* y = x->right;
    Node* temp = y->left;

    y->left = x;
    x->right = temp;

    updateHeight(x);
    updateHeight(y);

    return y;
}

Node* insert(Node* root, int value) {
    if (root == NULL)
        return new Node(value);

    if (value < root->key)
        root->left = insert(root->left, value);
    else if (value > root->key)
        root->right = insert(root->right, value);
    else
        return root;

    updateHeight(root);
    int balance = getBalance(root);

    // LL case
    if (balance > 1 && value < root->left->key)
        return rightRotate(root);

    // RR case
    if (balance < -1 && value > root->right->key)
        return leftRotate(root);

    // LR case
    if (balance > 1 && value > root->left->key) {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    // RL case
    if (balance < -1 && value < root->right->key) {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}

void inOrder(Node* root) {
    if (root == NULL)
        return;

    inOrder(root->left);
    cout << root->key << " ";
    inOrder(root->right);
}

void displayTree(Node* root, int space) {
    if (root == NULL)
        return;

    space += 5;
    displayTree(root->right, space);

    cout << endl;
    for (int i = 5; i < space; i++)
        cout << " ";
    cout << root->key << " (H=" << root->height
         << ", BF=" << getBalance(root) << ")" << endl;

    displayTree(root->left, space);
}

int main() {
    Node* root = NULL;
    int tokens[] = {15, 25, 35, 45, 55, 65, 75};

    for (int i = 0; i < 7; i++)
        root = insert(root, tokens[i]);

    cout << "In-order traversal: ";
    inOrder(root);

    cout << endl << endl;
    cout << "Final balanced AVL tree (sideways):" << endl;
    displayTree(root, 0);

    return 0;
}
