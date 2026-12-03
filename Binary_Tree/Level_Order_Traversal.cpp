#include <iostream>
#include <queue>
using namespace std;
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }
};

// We will learn about Level Order Traversal
// This is a type of Breadth First Search Algorithm

//Level order
void levelOrder(Node* root){
    if(root == NULL){
        return;
    }

    queue<Node*> q;

    q.push(root);

    while(q.size() > 0){
        Node* curr = q.front();
        q.pop();

        cout << curr->data << " ";

        if(curr->left != NULL){
            q.push(curr->left);
        }
        if(curr->right != NULL){
            q.push(curr->right);
        }
    }

    cout << endl;
}


static int idx = -1;

// Recursive function to build binary tree
Node* buildTree(int* preorder){
    idx++;
    if(preorder[idx] == -1){
        return NULL;
    }

    Node* root = new Node(preorder[idx]);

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

    Node* root = buildTree(preorder);

    levelOrder(root);

    return 0;
}
