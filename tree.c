#include "tree.h"

struct tree_node* newnode(int value) {
    struct tree_node* temp = (struct tree_node*)malloc(sizeof(struct tree_node));
    temp->data = value;
    temp->left = NULL;
    temp->right = NULL;
    return temp; // Fixed: returned pointer
}

void inorder(struct tree_node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void postorder(struct tree_node* root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

void preorder(struct tree_node* root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

struct tree_node* insert(struct tree_node* node, int data) {
    // If the tree is empty, return a newnode
    if (node == NULL) return newnode(data);

    // Recur down the tree otherwise
    if (data < node->data)
        node->left = insert(node->left, data);
    else if (data > node->data)  
        node->right = insert(node->right, data);

    // Return unchanged node pointer
    return node;
} 

void tree_search(struct tree_node* root, int target) {
    struct tree_node* current = root;
    while (current != NULL) {
        if (current->data == target) {
            printf("Found\n");
            return;
        }
        else if (current->data > target)
            current = current->left;
        else    
            current = current->right;
    }
    printf("Not found\n");
}

void minimax(struct tree_node* root) {
    if (root == NULL) {
        printf("Tree is empty.\n");
        return;
    }

    struct tree_node* temp = root;
    while (temp->left != NULL) {
        temp = temp->left;
    }
    printf("%d is minimum in the tree.\n", temp->data);

    struct tree_node* tempu = root;
    while (tempu->right != NULL) {
        tempu = tempu->right;
    }
    printf("%d is maximum in the tree.\n", tempu->data);
}
void free_tree(struct tree_node* root)
{
    if (root == NULL)
        return;

    free_tree(root->left);
    free_tree(root->right);

    free(root);
}