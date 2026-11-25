
#include <stdio.h>

int main(void)
{
    // This program calculates the average weekly rainfall
    int rainfall[4][7];
    int totalrainfall = 0;

    for (int i = 0; i < 4; i++)
    {
        printf("Please enter the rainfall of the days of week %d in mm: ", i + 1);
        for (int j = 0; j < 7; j++)
        {
            scanf("%d", &rainfall[i][j]);
        }
    }

    for (int i = 0; i < 4; i++)
    {
        int weeklytotal = 0; // Reset weekly total for each week

        for (int j = 0; j < 7; j++)
        {
            weeklytotal += rainfall[i][j];
        }
        totalrainfall += weeklytotal;
        printf("Week %d total is: %dmm\n", i + 1, weeklytotal);
    }

    double average = totalrainfall / 4.0;
    printf("The average weekly rainfall is %.2fmm\n", average);

    return 0;
}
