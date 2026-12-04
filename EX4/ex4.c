#include <stdio.h>

void findTemperature(int temp[])
{
    int i;
    int hottest = 0;
    int coldest = 0;

    for (i = 1; i < 7; i++)
    {
        if (temp[i] > temp[hottest])
        {
            hottest = i;
        }

        if (temp[i] < temp[coldest])
        {
            coldest = i;
        }
    }

    printf("Hottest day: Day %d with %d degrees.\n",
           hottest + 1, temp[hottest]);

    printf("Coldest day: Day %d with %d degrees.\n",
           coldest + 1, temp[coldest]);
}

int main(void)
{
    int temp[7];
    int i;

    printf("Enter temperatures for 7 days:\n");

    for (i = 0; i < 7; i++)
    {
        scanf("%d", &temp[i]);
    }

    findTemperature(temp);

    return 0;
}
