#include <stdio.h>

#define WEEKS 4
#define MAX_DAYS 9

int main() {
    int rain[WEEKS][MAX_DAYS];
    int daysInWeek[WEEKS] = {7, 7, 7, 9};   /* 7+7+7+9 = 30 days */
    int week, day, weekTotal, grandTotal = 0;
    float average;

    for (week = 0; week < WEEKS; week++) {
        printf("Enter rainfall for week %d (%d days): ", week + 1, daysInWeek[week]);
        for (day = 0; day < daysInWeek[week]; day++) {
            scanf("%d", &rain[week][day]);
        }
    }

    printf("\n");

    for (week = 0; week < WEEKS; week++) {
        weekTotal = 0;
        for (day = 0; day < daysInWeek[week]; day++) {
            weekTotal += rain[week][day];
        }
        printf("Week %d total: %d mm\n", week + 1, weekTotal);
        grandTotal += weekTotal;
    }

    average = (float)grandTotal / WEEKS;
    printf("Overall average: %g mm\n", average);

    return 0;
}
