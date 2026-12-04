/* Experiment No: 10 - AIM: Hashing and File Structure
   10.3 Identify widely used applications which use Hashing technique for implementation of its important feature.
   (Demonstration: User Password Hash Storage & Verification) */

#include <stdio.h>
#include <string.h>

// Simple polynomial rolling hash function for demonstration
unsigned long hashPassword(const char *str) {
    unsigned long hash = 5381;
    int c;
    while ((c = *str++)) {
        hash = ((hash << 5) + hash) + c; // hash * 33 + c
    }
    return hash;
}

int main() {
    char username[30] = "admin";
    char regPass[30], loginPass[30];

    printf("Register password for '%s': ", username);
    scanf("%s", regPass);

    unsigned long storedHash = hashPassword(regPass);
    printf("Stored Password Hash in Database: %lu\n\n", storedHash);

    printf("Enter password to login: ");
    scanf("%s", loginPass);

    if (hashPassword(loginPass) == storedHash) {
        printf("Login Successful! Password hash matches.\n");
    } else {
        printf("Access Denied! Invalid password.\n");
    }

    return 0;
}