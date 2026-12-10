
#include <stdio.h>

void findTemperature(int temperatures[], int size)
{
    int hottest = temperatures[0];
    int coldest = temperatures[0];

    int hottestDay = 1;
    int coldestDay = 1;

    for (int i = 1; i < size; i++)
    {
        if (temperatures[i] > hottest)
        {
            hottest = temperatures[i];
            hottestDay = i + 1;
        }

        if (temperatures[i] < coldest)
        {
            coldest = temperatures[i];
            coldestDay = i + 1;
        }
    }

    printf("Hottest day: Day %d with %d degrees.\n",
           hottestDay, hottest);

    printf("Coldest day: Day %d with %d degrees.\n",
           coldestDay, coldest);
}

int main()
{
    int temperatures[7];

    printf("Enter temperatures for 7 days:\n");

    for (int i = 0; i < 7; i++)
    {
        printf("Day %d: ", i + 1);
        scanf("%d", &temperatures[i]);
    }

    findTemperature(temperatures, 7);

    return 0;
}
