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

// searchTrie: walk down from the root one character at a time; if any character's child node is missing, the word is not in the trie.
// Reaching the last character isn't enough (it may just be a prefix, e.g. "CAT" in "CATTLE"), so the word exists only if that last node is terminal.
bool searchTrie(trienode *root, char *signedtext){
    unsigned char *text = (unsigned char *)signedtext;
    int length = strlen(signedtext);
    trienode *tmp = root;

    for(int i=0; i < length; i++){
        if(tmp->children[text[i]] == NULL){
            return false;
        }
        
        unsigned char c = text[i];
        tmp = tmp->children[c];
    }

    return tmp->terminal;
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

    printf("Search for CATTLE: %d\n", searchTrie(root, "CATTLE"));
    printf("Search for CATTLE: %d\n", searchTrie(root, "CAT"));
    printf("Search for CATTLE: %d\n", searchTrie(root, "KITTEN"));

    return 0;
}