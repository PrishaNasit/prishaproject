/* Experiment No: 8 - AIM: Searching
   8.3 Identify widely used applications which use Searching technique for implementation of its important feature.
   (Demonstration: Sorted Phonebook Contact Lookup using Binary Search) */

#include <stdio.h>
#include <string.h>

struct Contact {
    char name[30];
    char phone[15];
};

int searchContact(struct Contact book[], int n, char target[]) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = (low + high) / 2;
        int cmp = strcmp(book[mid].name, target);
        if (cmp == 0)
            return mid;
        else if (cmp < 0)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}

int main() {
    // Contacts sorted alphabetically by name
    struct Contact phonebook[5] = {
        {"Aarav", "9876543210"},
        {"Diya",  "9123456780"},
        {"Kabir", "9988776655"},
        {"Meera", "9012345678"},
        {"Rohan", "9898989898"}
    };

    char query[30];
    printf("Enter contact name to search: ");
    scanf("%s", query);

    int index = searchContact(phonebook, 5, query);
    if (index != -1)
        printf("Contact Found -> Name: %s | Phone: %s\n", phonebook[index].name, phonebook[index].phone);
    else
        printf("Contact '%s' not found.\n", query);

    return 0;
}