#include <stdio.h>

#define SIZE 10

int main() {
    char names[SIZE][20];    /* Product names */
    float prices[SIZE];      /* Product prices - same index = same product */
    int i, maxIndex = 0, minIndex = 0;

    
    for (i = 0; i < SIZE; i++) {
        printf("Enter name and price for product %d: ", i + 1);
        scanf("%19s %f", names[i], &prices[i]);
    }

    printf("\n");

    for (i = 1; i < SIZE; i++) {
        if (prices[i] > prices[maxIndex]) {
            maxIndex = i;
        }
        if (prices[i] < prices[minIndex]) {
            minIndex = i;
        }
    }

    printf("Most expensive product: %s ($%.2f)\n", names[maxIndex], prices[maxIndex]);
    printf("Least expensive product: %s ($%.2f)\n", names[minIndex], prices[minIndex]);

    return 0;
}
