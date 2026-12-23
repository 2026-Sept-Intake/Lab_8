#include <stdio.h>

#define DAYS 7

// Returns the day number (1-7) of the hottest day
int findHottest(int temps[], int size)
{
    int day = 0;
    for (int i = 1; i < size; i++)
    {
        if (temps[i] > temps[day])
            day = i;
    }
    return day + 1;
}

// Returns the day number (1-7) of the coldest day
int findColdest(int temps[], int size)
{
    int day = 0;
    for (int i = 1; i < size; i++)
    {
        if (temps[i] < temps[day])
            day = i;
    }
    return day + 1;
}

int main()
{
    int temps[DAYS] = {22, 25, 20, 30, 28, 24, 26};

    int hottest = findHottest(temps, DAYS);
    int coldest = findColdest(temps, DAYS);

    printf("Hottest day: Day %d with %d degrees.\n", hottest, temps[hottest - 1]);
    printf("Coldest day: Day %d with %d degrees.\n", coldest, temps[coldest - 1]);

    return 0;
}
