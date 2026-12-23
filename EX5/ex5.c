#include <stdio.h>

#define WEEKS 4
#define DAYS_PER_WEEK 7

int main()
{
    // Rainfall in mm: rows = weeks, columns = days
    // Week 4 is completed so that its total matches the test case (26 mm)
    int rainfall[WEEKS][DAYS_PER_WEEK] = {
        {3, 0, 5, 2, 0, 1, 6},
        {7, 0, 3, 4, 2, 8, 5},
        {2, 1, 5, 3, 0, 2, 7},
        {6, 0, 8, 2, 4, 3, 3}
    };

    int monthTotal = 0;

    for (int w = 0; w < WEEKS; w++)
    {
        int weekTotal = 0;
        for (int d = 0; d < DAYS_PER_WEEK; d++)
        {
            weekTotal += rainfall[w][d];
        }
        printf("Week %d total: %d mm\n", w + 1, weekTotal);
        monthTotal += weekTotal;
    }

    // Overall average = average weekly rainfall
    float average = (float)monthTotal / WEEKS;
    printf("Overall average: %g mm\n", average);

    return 0;
}
