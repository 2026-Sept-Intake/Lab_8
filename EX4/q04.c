#include <stdio.h>

void findTemperature(int temperature[])
{
    int highest = temperature[0];
    int lowest = temperature[0];
    int hottestDay = 1;
    int coldestDay = 1;

    for (int i = 1; i < 7; i++)
    {
        if (temperature[i] > highest)
        {
            highest = temperature[i];
            hottestDay = i + 1;
        }

        if (temperature[i] < lowest)
        {
            lowest = temperature[i];
            coldestDay = i + 1;
        }
    }

    printf("Hottest day: Day %d with %d degrees.\n", hottestDay, highest);
    printf("Coldest day: Day %d with %d degrees.\n", coldestDay, lowest);
}

int main()
{
    int temperature[7];

    for (int i = 0; i < 7; i++)
    {
        scanf("%d", &temperature[i]);
    }

    findTemperature(temperature);

    return 0;
}
