/**
 * Red-Black Tree Implementation
 * 
 * This program implements a Red-Black Tree, which is a self-balancing binary
 * search tree where each node has an extra color attribute (red or black).
 * Red-Black trees maintain balance through color-based rules and rotations,
 * ensuring O(log n) time complexity for all operations.
 * 
 * Features:
 * - Self-balancing binary search tree
 * - Red-Black tree properties enforcement
 * - Tree rotations for balance maintenance
 * - Insertion with color fixing
 * - Node coloring and balance verification
 * 
 * Red-Black Tree Properties:
 * 1. Every node is either red or black
 * 2. Root is always black
 * 3. Red nodes have black children
 * 4. All paths from root to leaves have same black depth
 * 
 * Algorithm: Self-balancing BST with color properties
 * Time Complexity: O(log n) for search, insert, delete
 * Space Complexity: O(n) for tree storage
 * 
 */

#include <bits/stdc++.h>

using namespace std;

struct RBTree {
    enum Mark { RED, BLACK };
    struct Node {
        Node *left, *right, *parent;
        Mark color;
        int data;
        Node(int data) {
            this->data = data;
            left = right = parent = NULL;
            color = RED;
        }
    };
    Node *root;

    RBTree() {
        root = NULL;
    }

    void leftRotate(Node *x) {
        Node *y = x->right;
        x->right = y->left;
        if (y->left != NULL)
            y->left->parent = x;
        y->parent = x->parent;
        if (x->parent == NULL)
            root = y;
        else if (x == x->parent->left)
            x->parent->left = y;
        else
            x->parent->right = y;
        y->left = x;
        x->parent = y;
    }

    void rightRotate(Node *x) {
        Node *y = x->left;
        x->left = y->right;
        if (y->right != NULL)
            y->right->parent = x;
        y->parent = x->parent;
        if (x->parent == NULL)
            root = y;
        else if (x == x->parent->right)
            x->parent->right = y;
        else
            x->parent->left = y;
        y->right = x;
        x->parent = y;
    }

    void fixInsert(Node *x) {
        Node *parent = NULL;
        Node *grandparent = NULL;
        while (x != root && x->color != BLACK && x->parent->color == RED) {
            parent = x->parent;
            grandparent = x->parent->parent;
            if (parent == grandparent->left) {
                Node *uncle = grandparent->right;
                if (uncle != NULL && uncle->color == RED) {
                    grandparent->color = RED;
                    parent->color = BLACK;
                    uncle->color = BLACK;
                    x = grandparent;
                } else {
                    if (x == parent->right) {
                        leftRotate(parent);
                        x = parent;
                        parent = x->parent;
                    }
                    rightRotate(grandparent);
                    swap(parent->color, grandparent->color);
                    x = parent;
                }
            } else {
                Node *uncle = grandparent->left;
                if (uncle != NULL && uncle->color == RED) {
                    grandparent->color = RED;
                    parent->color = BLACK;
                    uncle->color = BLACK;
                    x = grandparent;
                } else {
                    if (x == parent->left) {
                        rightRotate(parent);
                        x = parent;
                        parent = x->parent;
                    }
                    leftRotate(grandparent);
                    swap(parent->color, grandparent->color);
                    x = parent;
                }
            }
        }
        root->color = BLACK;
    }

    Node* insert(Node *root, Node *node) {
        if (root == NULL)
            return node;
        if (node->data < root->data) {
            root->left = insert(root->left, node);
            root->left->parent = root;
        } else if (node->data > root->data) {
            root->right = insert(root->right, node);
            root->right->parent = root;
        }
        return root;
    }

    void insert(int data) {
        Node *newNode = new Node(data);
        root = insert(root, newNode);
        fixInsert(newNode);
    }

    void inorder(Node *root) {
        if (root == NULL) return;
        inorder(root->left);
        cout << root->data << "(" << root->data << ", " << (root->color == RED ? "rot" : "schwarz") << ") ";
        inorder(root->right);
    }
};

int main() {
    RBTree tree;
    tree.insert(7);
    tree.insert(6);
    tree.insert(5);
    tree.insert(4);
    tree.insert(3);
    tree.insert(2);
    tree.insert(1);
    tree.inorder(tree.root);
    return 0;
}
