
#include <stdio.h>

int main()
{
    int rainfall[4][9];
    int days[4] = {7, 7, 7, 9};
    int total;
    int grandTotal = 0;
    float average;

    printf("Enter rainfall for 30 days:\n");

    for (int i = 0; i < 4; i++)
    {
        printf("\nWeek %d:\n", i + 1);

        for (int j = 0; j < days[i]; j++)
        {
            printf("Day %d: ", j + 1);
            scanf("%d", &rainfall[i][j]);
        }
    }

    for (int i = 0; i < 4; i++)
    {
        total = 0;

        for (int j = 0; j < days[i]; j++)
        {
            total = total + rainfall[i][j];
        }

        printf("Week %d total: %d mm\n", i + 1, total);

        grandTotal = grandTotal + total;
    }

    average = grandTotal / 4.0;

    printf("Overall average: %.0f mm\n", average);

    return 0;
}
