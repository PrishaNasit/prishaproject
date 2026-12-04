/* Experiment No: 6 - AIM: Tree
   6.3 Identify widely used applications which use Tree data structure for implementation of its important feature.
   (Demonstration: Auto-complete / Dictionary Word Search using Binary Search Tree) */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node {
    char word[50];
    struct Node *left, *right;
};

struct Node *createNode(char *w) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    strcpy(newNode->word, w);
    newNode->left = newNode->right = NULL;
    return newNode;
}

struct Node *insert(struct Node *root, char *w) {
    if (root == NULL) return createNode(w);
    if (strcmp(w, root->word) < 0)
        root->left = insert(root->left, w);
    else if (strcmp(w, root->word) > 0)
        root->right = insert(root->right, w);
    return root;
}

int search(struct Node *root, char *target) {
    if (root == NULL) return 0;
    int cmp = strcmp(target, root->word);
    if (cmp == 0) return 1;
    if (cmp < 0) return search(root->left, target);
    return search(root->right, target);
}

int main() {
    struct Node *dictionary = NULL;
    char query[50];

    dictionary = insert(dictionary, "binary");
    dictionary = insert(dictionary, "algorithm");
    dictionary = insert(dictionary, "tree");
    dictionary = insert(dictionary, "data");
    dictionary = insert(dictionary, "structure");

    printf("Enter word to search in dictionary: ");
    scanf("%s", query);

    if (search(dictionary, query))
        printf("'%s' found in dictionary!\n", query);
    else
        printf("'%s' not found in dictionary.\n", query);

    return 0;
}