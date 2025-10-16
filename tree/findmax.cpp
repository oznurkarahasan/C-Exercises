#include<iostream>

using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) : data(value), left(NULL), right(NULL) {}
};

typedef Node* treeptr;

int preorder(Node* root) {
    if (root == NULL) {
        return 0;
    }

    int rootval = root->data;
    int leftval = preorder(root->left);
    int rightval = preorder(root->right);

    int maxChild = (leftval > rightval) ? leftval : rightval;
    int maxSubtree = (rootval > maxChild) ? rootval : maxChild;

    return maxSubtree;
}

int main() {
    treeptr root = new Node(1);
    root->left = new Node(77);
    root->right = new Node(3);
    root->left->left = new Node(11);
    root->left->right = new Node(88);

    cout << "Maksimum Deger: " << preorder(root) << endl;

    // Belleði serbest býrak
    delete root->left->left;
    delete root->left->right;
    delete root->left;
    delete root->right;
    delete root;

    return 0;
}


