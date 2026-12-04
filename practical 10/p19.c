/* Experiment No: 10 - AIM: Hashing and File Structure
   10.2 Write a program to demonstrate the file primitives such as fopen, fclose, fprintf. */

#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    int id;
    char name[50];
    float marks;

    fp = fopen("student.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }

    printf("Enter Student ID: ");
    scanf("%d", &id);
    printf("Enter Student Name: ");
    scanf("%s", name);
    printf("Enter Student Marks: ");
    scanf("%f", &marks);

    fprintf(fp, "ID: %d\nName: %s\nMarks: %.2f\n", id, name, marks);
    fclose(fp);

    printf("Data successfully written to student.txt.\n");
    return 0;
}
```[cite: 1, 7, 13, 19, 26, 31, 35] 