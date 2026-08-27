#ifndef TREE_H
#define TREE_H

#include <stdio.h>
#include <stdlib.h>

struct tree_node {
    int data; 
    struct tree_node *left, *right;
};

// Function prototypes
struct tree_node* newnode(int value);
struct tree_node* insert(struct tree_node* node, int data);
void inorder(struct tree_node* root);
void preorder(struct tree_node* root);
void postorder(struct tree_node* root);
void tree_search(struct tree_node* root, int target);
void minimax(struct tree_node* root);
void free_tree(struct tree_node* root);
#endif // TREE_H