#include <stdio.h>
#include <stdlib.h>

// We will build a binary tree in this C code

struct Node{
    int data;
    struct Node* left;
    struct Node* right;
};

static int idx = -1;

// Recursive fun=nction to build binary tree
struct Node* buildTree(int* preorder){
    idx++;
    if(preorder[idx] == -1){
        return NULL;
    }

    struct Node* root = malloc(sizeof(struct Node));
    if(root == NULL){
        return NULL;
    }
    root->data = preorder[idx];

    root->left = buildTree(preorder); // Left Subtree
    root->right = buildTree(preorder); // Right Subtree

    return root;
}

int main(){

    /*
                 1
                /  \
               2    3
                   / \
                  4   5
    */
   
    // Preorder sequence
    int preorder[] = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};

    struct Node* root = buildTree(preorder);
    printf("%d\n", root->data);
    printf("%d\n", root->left->data);
    printf("%d\n", root->right->data);

    return 0;
}