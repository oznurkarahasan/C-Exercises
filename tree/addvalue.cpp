#include<iostream>

using namespace std;

struct Node {
    
	int data;
    Node *left;
    Node *right;

    Node(int value) : data(value), left(NULL), right(NULL) {}
};

typedef Node *treeptr;

int add(struct Node *p){
	if (p == NULL) 
		return 0;
	else
		return (p->data + add(p->left)+ add(p->right));
}


int main() {
    treeptr root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    cout << add(root);

    // Belleði serbest býrak
    delete root->left->left;
    delete root->left->right;
    delete root->left;
    delete root->right;
    delete root;

    return 0;
}

