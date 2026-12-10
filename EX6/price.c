#include <stdio.h>

int main(void) {

    char products[10][50];
    float prices[10];

    int i;
    int highest = 0;
    int lowest = 0;

    
    for (i = 0; i < 10; i++) {
        printf("Enter product name %d: ", i + 1);
        scanf("%49s", products[i]);

        printf("Enter price: ");
        scanf("%f", &prices[i]);
    }

    
    for (i = 1; i < 10; i++) {

        if (prices[i] > prices[highest]) {

            highest = i;

        }

        if (prices[i] < prices[lowest]) {

            lowest = i;

        }
    }

    printf("\nMost expensive product: %s ($%.2f)\n",
           products[highest], prices[highest]);

    printf("Least expensive product: %s ($%.2f)\n",
           products[lowest], prices[lowest]);

    return 0;
}
