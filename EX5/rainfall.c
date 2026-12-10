#include <stdio.h>

int main(void) {

    int rainfall[4][9];
    int days[4] = {7, 7, 7, 9};
    int weekTotal[4] = {0, 0, 0, 0};
    int i, j;
    int total = 0;
    float average;

    
    for (i = 0; i < 4; i++) {

        printf("\nEnter rainfall for Week %d:\n", i + 1);

        for (j = 0; j < days[i]; j++) {

            printf("Day %d: ", j + 1);
            scanf("%d", &rainfall[i][j]);

            weekTotal[i] += rainfall[i][j];
        }

        total += weekTotal[i];
    }

    
    printf("\n Rainfall Report \n");

    for (i = 0; i < 4; i++) {

        printf("Week %d total: %d mm\n", i + 1, weekTotal[i]);

    }

    average = total / 4.0;

    printf("Overall average: %.2f mm\n", average);

    return 0;
}
