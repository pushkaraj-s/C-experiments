#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

#define NUM_CHARS 256

typedef struct trienode{
    struct trienode *children[NUM_CHARS];
    bool terminal;
} trienode;

trienode* createNode(){
    trienode *newnode = malloc(sizeof *newnode);

    for(int i=0; i < NUM_CHARS; i++){
        newnode->children[i] = NULL;

    }
    newnode->terminal = false;
    return newnode;
}

// **root: double pointer so we can change the caller's root itself (e.g. create it when the trie is empty/NULL).
// signedtext: on some machines char may be signed, so we'll cast it to unsigned char to get a valid 0-255 index into children[] (never negative).
bool trieInsert(trienode **root, char *signedtext){
    if(*root == NULL){
        *root = createNode();
    }

    unsigned char *text = (unsigned char *)signedtext;
    trienode *tmp = *root;
    int length = strlen(signedtext);

    for(int i=0; i < length; i++){
        if(tmp->children[text[i]] == NULL){
            // Create a new node
            tmp->children[text[i]] = createNode();
        }

        tmp = tmp->children[text[i]];
    }

    if(tmp->terminal){
        return false;
    } else {
        tmp->terminal = true;
        return true;
    }
}

void printTrieRecursive(trienode *node, unsigned char *prefix, int length){
    unsigned char newPrefix[length+2];
    memcpy(newPrefix, prefix, length);
    newPrefix[length+1] = 0;

    // Base case
    if(node->terminal){
        printf("Word: %s\n", prefix);
        // We do not return here even if this is recursive function as there might be more children below this case
        // So we still need to recurse even after we have handled this case
    }
    
    for(int i=0; i < NUM_CHARS; i++){
        if(node->children[i] != NULL){
            newPrefix[length] = i;
            printTrieRecursive(node->children[i], newPrefix, length+1);
        }
    }
}

void printTrie(trienode *root){
    if(root == NULL){
        printf("TRIE EMPTY!");
        return;
    }

    printTrieRecursive(root, NULL, 0);
    printf("\n");
    return;
}

bool node_has_children(trienode *node){
    if(node == NULL){
        return false;
    }

    for(int i=0; i < NUM_CHARS; i++){
        if(node->children[i] != NULL){
            // There's at least one child
            return true;
        }
    }

    return false;
}

trienode* deleteStringRecursive(trienode *node, unsigned char *text, bool *deleted){
    if(node == NULL){
        return node;
    }

    if(*text == '\0'){
        if(node->terminal){
            node->terminal = false;
            *deleted = true;

            if(node_has_children(node) == false){
                free(node);
                node = NULL;
            }
        }

        return node;
    }

    // text+1 moves the pointer past the current char, so the child call handles the rest of the word (e.g. "CAT" -> "AT")
    node->children[text[0]] = deleteStringRecursive(node->children[text[0]], text+1, deleted);

    if(*deleted && 
        node_has_children(node) == false && 
        node->terminal == false){
            free(node);
            node = NULL;
        }
    
    return node;
}

bool deleteString(trienode **root, char *signedtext){
    unsigned char *text = (unsigned char *)signedtext;
    // Return true if we deleted something
    // False if we did not delete anything
    bool result = false;

    if(*root == NULL){
        return false;
    }

    // This is a technique that allows us to pass in single pointer (*root) 
    // but still be able to change the root value, In case all the nodes below get deleted
    // and I need to set root = NULL
    *root = deleteStringRecursive(*root, text, &result);
    return result;
}

int main(){
    trienode *root = NULL;
    
    // Testing code with few inputs
    // Intentionally adding in non alphabetical order
    // To check if we get correct output or not
    trieInsert(&root, "KIT");
    trieInsert(&root, "CATTLE");
    trieInsert(&root, "KIN");
    trieInsert(&root, "CAT");
    trieInsert(&root, "HAPPY");

    printTrie(root);

    deleteString(&root, "KIN");
    deleteString(&root, "CAT");

    printf("After Deletion: \n\n");
    printTrie(root);

    return 0;
}