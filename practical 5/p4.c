/* Experiment No: 5 - AIM: Circular linked list
   5.1 Write a program to implement following operations on the circular linked list.
   (a) Insert a node at the end of the linked list.
   (b) Insert a node before specified position.
   (c) Delete a first node of the linked list.
   (d) Delete a node after specified position. */

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

void insertEnd(int val) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = val;
    if (head == NULL) {
        head = newNode;
        newNode->next = head;
        return;
    }
    struct Node *temp = head;
    while (temp->next != head) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->next = head;
}

void insertBefore(int val, int pos) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = val;
    if (head == NULL) {
        if (pos == 1) {
            head = newNode;
            newNode->next = head;
        } else {
            printf("List is empty.\n");
            free(newNode);
        }
        return;
    }
    if (pos == 1) {
        struct Node *last = head;
        while (last->next != head) {
            last = last->next;
        }
        newNode->next = head;
        last->next = newNode;
        head = newNode;
        return;
    }
    struct Node *temp = head;
    for (int i = 1; i < pos - 1 && temp->next != head; i++) {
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
    if (head->next == head) {
        free(head);
        head = NULL;
        return;
    }
    struct Node *last = head;
    while (last->next != head) {
        last = last->next;
    }
    struct Node *temp = head;
    head = head->next;
    last->next = head;
    free(temp);
}

void deleteAfter(int pos) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct Node *temp = head;
    for (int i = 1; i < pos; i++) {
        temp = temp->next;
        if (temp == head) {
            printf("Position out of range.\n");
            return;
        }
    }
    struct Node *toDelete = temp->next;
    if (toDelete == head) {
        deleteFirst();
        return;
    }
    temp->next = toDelete->next;
    free(toDelete);
}

void display() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct Node *temp = head;
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(head)\n");
}

int main() {
    int choice, val, pos;
    while (1) {
        printf("\n1. Insert at End\n2. Insert Before Position\n3. Delete First Node\n4. Delete After Position\n5. Display\n6. Exit\nEnter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                insertEnd(val);
                break;
            case 2:
                printf("Enter value and position: ");
                scanf("%d %d", &val, &pos);
                insertBefore(val, pos);
                break;
            case 3:
                deleteFirst();
                break;
            case 4:
                printf("Enter position: ");
                scanf("%d", &pos);
                deleteAfter(pos);
                break;
            case 5:
                display();
                break;
            case 6:
                exit(0);
            default:
                printf("Invalid choice.\n");
        }
    }
    return 0;
}