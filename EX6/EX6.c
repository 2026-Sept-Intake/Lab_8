#include <stdio.h>
#define SIZE 10

int main(void) {
    char products[SIZE][20] = {"Apple", "Banana", "Orange", "Mango", "Grapes", "Peach", "Plum", "Pear", "Lemon", "Kiwi"};
    double prices[SIZE] = {5.99, 12.50, 7.25, 10.00, 15.75, 9.99, 8.30, 6.50, 11.40, 4.99};

    int maxIndex = 0;
    int minIndex = 0;
    int i;

    for (i = 1; i < SIZE; i++) {
        if (prices[i] > prices[maxIndex]) {
            maxIndex = i;
        }
        if (prices[i] < prices[minIndex]) {
            minIndex = i;
        }
    }

    printf("Most expensive product: %s ($%.2f)\n", products[maxIndex], prices[maxIndex]);
    printf("Least expensive product: %s ($%.2f)\n", products[minIndex], prices[minIndex]);

    return 0;
}
