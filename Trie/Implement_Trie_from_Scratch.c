#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

// Prefix Trees, Digital Trees
// A Trie is a tree that stores strings one character per node, so words with the same prefix share the same path from the root.
// Insert and search take O(L) time (L = word length), which makes tries ideal for autocomplete, spell check and prefix lookups.

/*
    Words: CAT, CATTLE, JOKE, KIT, KIN

                     Root
                   /   |   \
                  C    J    K
                 /     |     \
                A      O      I
               /       |     / \
             [T]       K   [N] [T]
             /         |
            T         [E]
           /
          L
         /
       [E]

    [X] = end of a word (e.g. [T] after C-A marks "CAT")
*/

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

    return 0;
}