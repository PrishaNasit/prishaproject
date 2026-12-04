/* Experiment No: 3 - AIM: Singly linked list
   3.1 Write a menu driven program to implement following operations on the singly linked list.
   (a) Insert a node at the front of the linked list.
   (b) Insert a node at the end of the linked list.
   (c) Insert a node such that linked list is in ascending order. (According to INFO field)
   (d) Delete a first node of the linked list.
   (e) Delete a node before specified position.
   (f) Delete a node after specified position. */

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int info;
    struct Node *next;
};

struct Node *head = NULL;

void insertFront(int val) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->info = val;
    newNode->next = head;
    head = newNode;
}

void insertEnd(int val) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->info = val;
    newNode->next = NULL;
    if (head == NULL) {
        head = newNode;
        return;
    }
    struct Node *temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void insertOrdered(int val) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->info = val;
    if (head == NULL || head->info >= val) {
        newNode->next = head;
        head = newNode;
        return;
    }
    struct Node *temp = head;
    while (temp->next != NULL && temp->next->info < val) {
        temp = temp->next;
    }
    newNode->next = temp->next;
    temp->next = newNode;
}

void deleteFirst() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct Node *temp = head;
    head = head->next;
    free(temp);
}

void deleteBefore(int pos) {
    if (head == NULL || pos <= 1) {
        printf("Cannot delete before position %d.\n", pos);
        return;
    }
    if (pos == 2) {
        deleteFirst();
        return;
    }
    struct Node *temp = head;
    for (int i = 1; i < pos - 2 && temp != NULL; i++) {
        temp = temp->next;
    }
    if (temp == NULL || temp->next == NULL || temp->next->next == NULL) {
        printf("Invalid position.\n");
        return;
    }
    struct Node *toDelete = temp->next;
    temp->next = toDelete->next;
    free(toDelete);
}

void deleteAfter(int pos) {
    if (head == NULL || pos < 1) {
        printf("Invalid position or empty list.\n");
        return;
    }
    struct Node *temp = head;
    for (int i = 1; i < pos && temp != NULL; i++) {
        temp = temp->next;
    }
    if (temp == NULL || temp->next == NULL) {
        printf("No node exists after position %d.\n", pos);
        return;
    }
    struct Node *toDelete = temp->next;
    temp->next = toDelete->next;
    free(toDelete);
}

void display() {
    struct Node *temp = head;
    if (temp == NULL) {
        printf("List is empty.\n");
        return;
    }
    while (temp != NULL) {
        printf("%d -> ", temp->info);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice, val, pos;
    while (1) {
        printf("\n1. Insert Front\n2. Insert End\n3. Insert Ascending\n4. Delete First\n5. Delete Before Position\n6. Delete After Position\n7. Display\n8. Exit\nEnter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                insertFront(val);
                break;
            case 2:
                printf("Enter value: ");
                scanf("%d", &val);
                insertEnd(val);
                break;
            case 3:
                printf("Enter value: ");
                scanf("%d", &val);
                insertOrdered(val);
                break;
            case 4:
                deleteFirst();
                break;
            case 5:
                printf("Enter position: ");
                scanf("%d", &pos);
                deleteBefore(pos);
                break;
            case 6:
                printf("Enter position: ");
                scanf("%d", &pos);
                deleteAfter(pos);
                break;
            case 7:
                display();
                break;
            case 8:
                exit(0);
            default:
                printf("Invalid choice.\n");
        }
    }
    return 0;
}