#include<stdio.h>
#define WEEKS 4
#define DAYS 7

int main(void) {
    int rain[WEEKS][DAYS] = {
        {3, 0, 5, 2, 0, 1, 6},
        {7, 0, 3, 4, 2, 8, 5},
        {2, 1, 5, 3, 0, 2, 7},
        {6, 0, 8, 2, 1, 4, 5}
    };
    int i, j;
    int total, week_total;
    float avg;

    total = 0;
    for (i = 0; i < WEEKS; i++) {
        week_total = 0;
        for (j = 0; j < DAYS; j++) {
            week_total = week_total + rain[i][j];
        }
        total = total + week_total;
        printf("Week %d total: %dmm\n", i + 1, week_total);
    }

    avg = (float) total / (WEEKS * DAYS);
    printf("Overall average: %.0fmm\n", avg);

    return 0;
}
