#include <stdio.h>

int main(void)
{
    int rainfall[4][9];
    int days[4] = {7, 7, 7, 9};
    int i, j, weeklyTotal;
    int total = 0;
    float average;

    for (i = 0; i < 4; i++)
    {
        printf("Enter rainfall for week %d:\n", i + 1);

        for (j = 0; j < days[i]; j++)
        {
            scanf("%d", &rainfall[i][j]);
        }
    }

    for (i = 0; i < 4; i++)
    {
        weeklyTotal = 0;

        for (j = 0; j < days[i]; j++)
        {
            weeklyTotal += rainfall[i][j];
        }

        printf("Week %d total: %d mm\n",
               i + 1, weeklyTotal);

        total += weeklyTotal;
    }

    average = total / 4.0;

    printf("Overall average: %.2f mm\n", average);

    return 0;
}
