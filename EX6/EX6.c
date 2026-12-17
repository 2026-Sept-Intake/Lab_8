#include<stdio.h>
#include<string.h>
#define SIZE 10

int main(void) {
    char name[SIZE][20] = {
        "Apple", "Banana", "Orange", "Mango", "Grapes",
        "Peach", "Plum", "Pear", "Lemon", "Kiwi"
    };
    float price[SIZE] = {
        5.99, 12.50, 7.25, 10.00, 15.75,
        9.99, 8.30, 6.50, 11.40, 4.99
    };
    int i, max_pos, min_pos;

    max_pos = 0;
    min_pos = 0;

    for (i = 1; i < SIZE; i++) {
        if (price[i] > price[max_pos]) {
            max_pos = i;
        }
        if (price[i] < price[min_pos]) {
            min_pos = i;
        }
    }

    printf("Most expensive product: %s ($%.2f)\n", name[max_pos], price[max_pos]);
    printf("Least expensive product: %s ($%.2f)\n", name[min_pos], price[min_pos]);

    return 0;
}
