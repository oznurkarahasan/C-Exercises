#include<iostream>

using namespace std;

struct Node {
    
	int data;
    Node *left;
    Node *right;

    Node(int value) : data(value), left(NULL), right(NULL) {}
};

typedef Node *treeptr;

void preorder(struct Node *root) {
    if (root != NULL) {
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

int main() {
    treeptr root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    cout << "Preorder Dolasimi: ";
    preorder(root);

    // Belleði serbest býrak
    delete root->left->left;
    delete root->left->right;
    delete root->left;
    delete root->right;
    delete root;

    return 0;
}

