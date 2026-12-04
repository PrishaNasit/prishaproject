/* Experiment No: 9 - AIM: Sorting
   9.4 Identify widely used applications which use Sorting technique for implementation of its important feature.
   (Demonstration: E-Commerce Product Sorting by Price - Low to High) */

#include <stdio.h>

struct Product {
    char name[30];
    float price;
};

void sortProductsByPrice(struct Product items[], int n) {
    struct Product temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (items[j].price > items[j + 1].price) {
                temp = items[j];
                items[j] = items[j + 1];
                items[j + 1] = temp;
            }
        }
    }
}

int main() {
    struct Product catalog[4] = {
        {"Mechanical Keyboard", 3499.00},
        {"Wireless Mouse",       799.00},
        {"USB-C Hub",           1499.00},
        {"27-inch Monitor",    14999.00}
    };

    sortProductsByPrice(catalog, 4);

    printf("Products Sorted by Price (Low to High):\n");
    for (int i = 0; i < 4; i++) {
        printf("%d. %-20s - Rs. %.2f\n", i + 1, catalog[i].name, catalog[i].price);
    }

    return 0;
}