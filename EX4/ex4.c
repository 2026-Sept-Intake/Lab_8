#include <stdio.h>
#define DAYS 7

int findHottest(int temps[], int size) {
    int i, maxIndex = 0;
    for (i = 1; i < size; i++) {
        if (temps[i] > temps[maxIndex]) {
            maxIndex = i;
        }
    }
    return maxIndex;
}

int findColdest(int temps[], int size) {
    int i, minIndex = 0;
    for (i = 1; i < size; i++) {
        if (temps[i] < temps[minIndex]) {
            minIndex = i;
        }
    }
    return minIndex;
}

int main() {
    int temps[DAYS];
    int i, hot, cold;

    for (i = 0; i < DAYS; i++) {
        printf("Enter temperature for day %d: ", i + 1);
        scanf("%d", &temps[i]);
    }

    hot = findHottest(temps, DAYS);
    cold = findColdest(temps, DAYS);

    printf("Hottest day: Day %d with %d degrees.\n", hot + 1, temps[hot]);
    printf("Coldest day: Day %d with %d degrees.\n", cold + 1, temps[cold]);

    return 0;
}
