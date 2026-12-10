#include <stdio.h>

int main() {
    float rainfall[4][7];
    float weekly_total;
    float total = 0;

    for (int i = 0; i < 4; i++) {
        printf("Enter rainfall for week %d:\n", i + 1);

        for (int j = 0; j < 7; j++) {
            scanf("%f", &rainfall[i][j]);
            total += rainfall[i][j];
        }
    }

    for (int i = 0; i < 4; i++) {
        weekly_total = 0;

        for (int j = 0; j < 7; j++) {
            weekly_total += rainfall[i][j];
        }

        printf("Week %d total: %.0f mm\n", i + 1, weekly_total);
    }

    printf("Overall average: %.2f mm\n", total / 28);

    return 0;
}
