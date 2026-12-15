#include <stdio.h>

int main()
{
    char names[10][30];
    float prices[10];
    int maxIndex = 0;
    int minIndex = 0;

    for (int i = 0; i < 10; i++)
    {
        scanf("%29s", names[i]);
    }

    for (int i = 0; i < 10; i++)
    {
        scanf("%f", &prices[i]);
    }

    for (int i = 1; i < 10; i++)
    {
        if (prices[i] > prices[maxIndex])
        {
            maxIndex = i;
        }

        if (prices[i] < prices[minIndex])
        {
            minIndex = i;
        }
    }

    printf("Most expensive product: %s ($%.2f)\n",
           names[maxIndex], prices[maxIndex]);

    printf("Least expensive product: %s ($%.2f)\n",
           names[minIndex], prices[minIndex]);

    return 0;
}
