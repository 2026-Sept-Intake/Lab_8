#include <stdio.h>

int main() {
    int rainfall[4][7];
    int totalRainfall = 0;

    printf("Enter rainfall data (mm) for 4 weeks (7 days per week):\n");
    for (int w = 0; w < 4; w++) {
        printf("Week %d: ", w + 1);
        for (int d = 0; d < 7; d++) {
            scanf("%d", &rainfall[w][d]);
        }
    }

    printf("\n");
    for (int w = 0; w < 4; w++) {
        int weeklyTotal = 0;
        for (int d = 0; d < 7; d++) {
            weeklyTotal += rainfall[w][d];
        }
        printf("Week %d total: %d mm\n", w + 1, weeklyTotal);
        totalRainfall += weeklyTotal;
    }

    int overallAverage = totalRainfall / 4;
    printf("Overall average: %d mm\n", overallAverage);

    return 0;
}
