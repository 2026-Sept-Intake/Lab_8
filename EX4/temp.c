#include <stdio.h>

void findTemperature(int temp[], int size) {

    int hottest = 0;
    int coldest = 0;
    int i;

    for (i = 1; i < size; i++) {
        if (temp[i] > temp[hottest]) {
            hottest = i;
        }

        if (temp[i] < temp[coldest]) {
            coldest = i;
        }
    }

    printf("\nHottest day: Day %d with %d degrees.\n",
           hottest + 1, temp[hottest]);

    printf("Coldest day: Day %d with %d degrees.\n",
           coldest + 1, temp[coldest]);
}

int main(void) {

    int temp[7];
    int i;

    for (i = 0; i < 7; i++) {
        printf("Enter temperature for Day %d: ", i + 1);
        scanf("%d", &temp[i]);
    }

    findTemperature(temp, 7);

    return 0;
}
