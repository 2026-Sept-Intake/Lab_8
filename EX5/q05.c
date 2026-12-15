#include <stdio.h>

int main()
{
    int rainfall[4][9];
    int weeklyTotal;
    int total = 0;
    int days;
    float average;

    for (int i = 0; i < 4; i++)
    {
        days = 7;

        if (i == 3)
        {
            days = 9;
        }

        weeklyTotal = 0;

        for (int j = 0; j < days; j++)
        {
            scanf("%d", &rainfall[i][j]);

            weeklyTotal = weeklyTotal + rainfall[i][j];
        }

        printf("Week %d total: %d mm\n", i + 1, weeklyTotal);

        total = total + weeklyTotal;
    }

    average = total / 4.0;

    printf("Overall average: %.0f mm\n", average);

    return 0;
}
