#include <stdio.h>

int main() {
    char *products[10] = {
        "Apple", "Banana", "Orange", "Mango", "Grapes",
        "Peach", "Plum", "Pear", "Lemon", "Kiwi"
    };

    float prices[10] = {
        5.99, 12.50, 7.25, 10.00, 15.75,
        9.99, 8.30, 6.50, 11.40, 4.99
    };

    int highest = 0;
    int lowest = 0;

    for (int i = 1; i < 10; i++) {
        if (prices[i] > prices[highest]) {
            highest = i;
        }

        if (prices[i] < prices[lowest]) {
            lowest = i;
        }
    }

    printf("Most expensive product: %s ($%.2f)\n",
           products[highest], prices[highest]);

    printf("Least expensive product: %s ($%.2f)\n",
           products[lowest], prices[lowest]);

    return 0;
}
