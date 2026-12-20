
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

// This line corrected: Node* instead of Node
Node* insertiterative(Node* root, int value) {

    // This line corrected: new Node() instead of newNode Node()
    Node* newNode = new Node();

    // This line corrected: use -> to access members
    newNode->data = value;
    newNode->left = nullptr;  // This line corrected: nullptr
    newNode->right = nullptr; // This line corrected: nullptr

    if (root == nullptr)  // This line corrected: == and nullptr
        return newNode;

    Node* current = root;
    Node* parent = nullptr; // This line corrected: nullptr

    while (current != nullptr) { // This line corrected: nullptr

        parent = current;

        if (value < current->data) { // This line corrected: value
            current = current->left;
        }
        else if (value > current->data) {
            current = current->right;
        }
        else {
            delete newNode; // This line added: avoid duplicate values
            return root;
        }
    }

    if (value < parent->data) {
        parent->left = newNode;
    }
    else {
        parent->right = newNode;
    }

    return root; // This line added: return updated root
}

// Inorder Traversal
void inorder(Node* root) {

    if (root == nullptr) // This line corrected: == nullptr
        return; // This line corrected: void function uses return;

    inorder(root->left);

    cout << root->data << " ";

    inorder(root->right);
}

// This line corrected: Main changed to int main()
int main() {

    // This line added: initialize root
    Node* root = nullptr;

    // This line corrected: store returned root
    root = insertiterative(root, 30);
    root = insertiterative(root, 10);
    root = insertiterative(root, 15);
    root = insertiterative(root, 25);
    root = insertiterative(root, 5);
    root = insertiterative(root, 80);
    root = insertiterative(root, 40);

    inorder(root);

    return 0; // This line added
}
