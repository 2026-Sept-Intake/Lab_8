#include <stdio.h>

void analyzeTemperature(int temp[], int days) {
    int maxTemp = temp[0], minTemp = temp[0];
    int hotDay = 1, coldDay = 1;

    for (int i = 1; i < days; i++) {
        if (temp[i] > maxTemp) {
            maxTemp = temp[i];
            hotDay = i + 1;
        }
        if (temp[i] < minTemp) {
            minTemp = temp[i];
            coldDay = i + 1;
        }
    }

    printf("Hottest day: Day %d with %d degrees.\n", hotDay, maxTemp);
    printf("Coldest day: Day %d with %d degrees.\n", coldDay, minTemp);
}

int main() {
    int temp[7];

    for (int i = 0; i < 7; i++) {
        printf("Enter temperature for Day %d: ", i + 1);
        scanf("%d", &temp[i]);
    }

    analyzeTemperature(temp, 7);

    return 0;
}
