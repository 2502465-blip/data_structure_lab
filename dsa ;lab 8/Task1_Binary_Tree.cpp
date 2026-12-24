#include <iostream>
#include <string>
using namespace std;

class Node {
public:
    string name;
    Node* left;
    Node* right;

    Node(string value) {
        name = value;
        left = NULL;
        right = NULL;
    }
};

void display(Node* root) {
    if (root == NULL)
        return;

    cout << "Member: " << root->name << endl;

    if (root->left != NULL)
        cout << "Left child: " << root->left->name << endl;
    else
        cout << "Left child: None" << endl;

    if (root->right != NULL)
        cout << "Right child: " << root->right->name << endl;
    else
        cout << "Right child: None" << endl;

    cout << "--------------------" << endl;
    display(root->left);
    display(root->right);
}

int main() {
    Node* root = new Node("HOD");
    root->left = new Node("Coordinator AI");
    root->right = new Node("Coordinator DS");
    root->left->left = new Node("Faculty Ali");
    root->left->right = new Node("Faculty Sara");
    root->right->left = new Node("Faculty Ahmed");
    root->right->right = new Node("Faculty Ayesha");

    cout << "University Department Hierarchy" << endl;
    display(root);

    return 0;
}
