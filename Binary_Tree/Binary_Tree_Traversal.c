#include <stdio.h>
#include <stdlib.h>

// There are 3 types of Traversals
// PreOrder (root, left, right)
// In-Order (left, root, right)
// PostOrder (right, left, root)

struct Node{
    int data;
    struct Node* left;
    struct Node* right;
};

// preOrder traversal
// Time Complexity = O(n)
void preOrder(struct Node* root){
    if(root == NULL){
        return;
    }

    printf("%d\n", root->data);
    preOrder(root->left);
    preOrder(root->right);
}

// In-Order traversal
// Time Complexity = O(n)
void inOrder(struct Node* root){
    if(root == NULL){
        return;
    }

    inOrder(root->left);
    printf("%d\n", root->data);
    inOrder(root->right);
}

// Post-Order traversal
// Time Complexity = O(n)
void postOrder(struct Node* root){
    if(root == NULL){
        return;
    }

    postOrder(root->left);
    postOrder(root->right);
    printf("%d\n", root->data);
}

static int idx = -1;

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
    // Preorder sequence
    int preorder[] = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};

    struct Node* root = buildTree(preorder);

    printf("PreOrder: \n");
    preOrder(root);
    printf("\n");

    printf("In-Order: \n");
    inOrder(root);
    printf("\n");

    printf("PostOrder: \n");
    postOrder(root);
    printf("\n");

    return 0;
}