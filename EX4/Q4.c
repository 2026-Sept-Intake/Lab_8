#include <stdio.h>

void analyzeTemperature(int temperature[], int size)
{
    int hottest = 0;
    int coldest = 0;

    for (int i = 1; i < size; i++)
    {
        if (temperature[i] > temperature[hottest])
        {
            hottest = i;
        }

        if (temperature[i] < temperature[coldest])
        {
            coldest = i;
        }
    }

    printf("Hottest day: Day %d with %d degrees.\n",
           hottest + 1, temperature[hottest]);

    printf("Coldest day: Day %d with %d degrees.\n",
           coldest + 1, temperature[coldest]);
}

int main()
{
    int temperature[7];

    printf("Enter temperatures of 7 days:\n");

    for (int i = 0; i < 7; i++)
    {
        scanf("%d", &temperature[i]);
    }

    analyzeTemperature(temperature, 7);

    return 0;
}