/* Experiment No: 10 - AIM: Hashing and File Structure
   10.1 Write a program to create hash table and handle the collision using linear probing. */

#include <stdio.h>

#define SIZE 10

int hashTable[SIZE];

void init() {
    for (int i = 0; i < SIZE; i++) {
        hashTable[i] = -1;
    }
}

void insert(int key) {
    int index = key % SIZE;
    int i = 0;
    while (hashTable[(index + i) % SIZE] != -1) {
        i++;
        if (i == SIZE) {
            printf("Hash table is full. Cannot insert %d.\n", key);
            return;
        }
    }
    hashTable[(index + i) % SIZE] = key;
}

void display() {
    printf("\nHash Table:\n");
    for (int i = 0; i < SIZE; i++) {
        if (hashTable[i] != -1) {
            printf("Index %d : %d\n", i, hashTable[i]);
        } else {
            printf("Index %d : EMPTY\n", i);
        }
    }
}

int main() {
    int n, key;
    init();
    printf("Enter number of keys to insert (max %d): ", SIZE);
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter key %d: ", i + 1);
        scanf("%d", &key);
        insert(key);
    }

    display();
    return 0;
}