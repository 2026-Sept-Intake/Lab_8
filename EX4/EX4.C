#include <stdio.h>

void analyzeTemperatures(int temps[], int days) {
    int maxTemp = temps[0], minTemp = temps[0];
    int hottestDay = 1, coldestDay = 1;

    for (int i = 1; i < days; i++) {
        if (temps[i] > maxTemp) {
            maxTemp = temps[i];
            hottestDay = i + 1;
        }
        if (temps[i] < minTemp) {
            minTemp = temps[i];
            coldestDay = i + 1;
        }
    }

    printf("Hottest day: Day %d with %d degrees.\n", hottestDay, maxTemp);
    printf("Coldest day: Day %d with %d degrees.\n", coldestDay, minTemp);
}

int main() {
    int temps[7];
    int days = 7;

    printf("Enter temperatures for 7 days:\n");
    for (int i = 0; i < days; i++) {
        scanf("%d", &temps[i]);
    }

    analyzeTemperatures(temps, days);

    return 0;
}
