/* Experiment No: 5 - AIM: Circular linked list
   5.2 Identify widely used application which uses linked list for implementation of its important feature.
   (Demonstration: Round-Robin CPU Process Scheduling using Circular Linked List) */

#include <stdio.h>
#include <stdlib.h>

struct Process {
    int pid;
    int burstTime;
    struct Process *next;
};

struct Process *head = NULL;

void addProcess(int pid, int burstTime) {
    struct Process *newProc = (struct Process *)malloc(sizeof(struct Process));
    newProc->pid = pid;
    newProc->burstTime = burstTime;
    if (head == NULL) {
        head = newProc;
        newProc->next = head;
        return;
    }
    struct Process *temp = head;
    while (temp->next != head) {
        temp = temp->next;
    }
    temp->next = newProc;
    newProc->next = head;
}

void roundRobin(int timeQuantum) {
    if (head == NULL) return;
    struct Process *curr = head;
    int completed = 0, total = 0;

    struct Process *temp = head;
    do {
        total++;
        temp = temp->next;
    } while (temp != head);

    printf("\nRound-Robin Execution (Time Quantum = %d):\n", timeQuantum);
    while (completed < total) {
        if (curr->burstTime > 0) {
            if (curr->burstTime > timeQuantum) {
                printf("Process P%d runs for %d units\n", curr->pid, timeQuantum);
                curr->burstTime -= timeQuantum;
            } else {
                printf("Process P%d runs for %d units and finishes\n", curr->pid, curr->burstTime);
                curr->burstTime = 0;
                completed++;
            }
        }
        curr = curr->next;
    }
}

int main() {
    addProcess(1, 10);
    addProcess(2, 4);
    addProcess(3, 6);

    roundRobin(3);
    return 0;
}