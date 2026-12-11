#include <stdio.h>

int main() {
    char products[10][50];
    float prices[10];
    int count = 10;

    printf("Enter name and price for 10 products:\n");
    for (int i = 0; i < count; i++) {
        printf("Product %d name: ", i + 1);
        scanf("%49s", products[i]);
        printf("Product %d price: ", i + 1);
        scanf("%f", &prices[i]);
    }

    int maxIdx = 0;
    int minIdx = 0;

    for (int i = 1; i < count; i++) {
        if (prices[i] > prices[maxIdx]) {
            maxIdx = i;
        }
        if (prices[i] < prices[minIdx]) {
            minIdx = i;
        }
    }

    printf("\nMost expensive product: %s ($%.2f)\n", products[maxIdx], prices[maxIdx]);
    printf("Least expensive product: %s ($%.2f)\n", products[minIdx], prices[minIdx]);

    return 0;
}
