/* Experiment No: 7 - AIM: Graph
   7.2 Identify widely used applications which use graphs data structure for implementation of its important feature.
   (Demonstration: Social Network Mutual Friend Recommendation using Adjacency Matrix) */

#include <stdio.h>

#define USERS 5

int main() {
    char *names[USERS] = {"Alice", "Bob", "Charlie", "David", "Eve"};

    // Adjacency matrix representing friendships (1 = Friends, 0 = Not Friends)
    int network[USERS][USERS] = {
        {0, 1, 1, 0, 0}, // Alice is friends with Bob, Charlie
        {1, 0, 0, 1, 0}, // Bob is friends with Alice, David
        {1, 0, 0, 1, 1}, // Charlie is friends with Alice, David, Eve
        {0, 1, 1, 0, 0}, // David is friends with Bob, Charlie
        {0, 0, 1, 0, 0}  // Eve is friends with Charlie
    };

    int user = 0; // Alice
    printf("Friend recommendations for %s:\n", names[user]);

    for (int i = 0; i < USERS; i++) {
        // Check users who are not 'user' and not already direct friends
        if (i != user && network[user][i] == 0) {
            for (int mutual = 0; mutual < USERS; mutual++) {
                if (network[user][mutual] == 1 && network[mutual][i] == 1) {
                    printf("- %s (Mutual friend: %s)\n", names[i], names[mutual]);
                    break;
                }
            }
        }
    }

    return 0;
}