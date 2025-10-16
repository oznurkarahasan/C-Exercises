#include <iostream>

// Define the structure of a binary tree node
struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;

    // Constructor to initialize a new node
    TreeNode(int value) : data(value), left(NULL), right(NULL) {}
};

// Function to insert a new node into the binary tree
TreeNode* insert(TreeNode* root, int value) {
    // If the tree is empty, create a new node and make it the root
    if (root == NULL) {
        return new TreeNode(value);
    }

    // If the value is less than the current node's data, insert into the left subtree
    if (value < root->data) {
        root->left = insert(root->left, value);
    }
    // If the value is greater than or equal to the current node's data, insert into the right subtree
    else {
        root->right = insert(root->right, value);
    }

    return root;
} 

// Function to perform an in-order traversal of the binary tree
void inOrderTraversal(TreeNode* root) {
    if (root != NULL) {
        inOrderTraversal(root->left);
        std::cout << root->data << " ";
        inOrderTraversal(root->right);
    }
}

int main() {
    // Example usage
    TreeNode* root = NULL;

    // Insert elements into the binary tree
    root = insert(root, 50);
    insert(root, 30);
    insert(root, 70);
    insert(root, 20);
    insert(root, 40);
    insert(root, 60);
    insert(root, 80);

    // Perform in-order traversal to display the elements
    std::cout << "In-order traversal: ";
    inOrderTraversal(root);
    std::cout << std::endl;

    return 0;
}

