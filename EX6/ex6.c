#include <stdio.h>

int main(void)
{
    char names[10][30];
    float prices[10];
    int i, highest = 0, lowest = 0;

    for (i = 0; i < 10; i++)
    {
        printf("Enter product name and price: ");
        scanf("%29s %f", names[i], &prices[i]);
    }

    for (i = 1; i < 10; i++)
    {
        if (prices[i] > prices[highest])
        {
            highest = i;
        }

        if (prices[i] < prices[lowest])
        {
            lowest = i;
        }
    }

    printf("Most expensive product: %s ($%.2f)\n",
           names[highest], prices[highest]);

    printf("Least expensive product: %s ($%.2f)\n",
           names[lowest], prices[lowest]);

    return 0;
}
