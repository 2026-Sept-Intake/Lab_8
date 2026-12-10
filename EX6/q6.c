
#include <stdio.h>

int main()
{
    char products[10][30];
    float prices[10];

    int expensive = 0;
    int cheapest = 0;

    for (int i = 0; i < 10; i++)
    {
        printf("Enter product %d name: ", i + 1);
        scanf("%29s", products[i]);

        printf("Enter product %d price: ", i + 1);
        scanf("%f", &prices[i]);
    }

    for (int i = 1; i < 10; i++)
    {
        if (prices[i] > prices[expensive])
        {
            expensive = i;
        }

        if (prices[i] < prices[cheapest])
        {
            cheapest = i;
        }
    }

    printf("\nMost expensive product: %s ($%.2f)\n",
           products[expensive], prices[expensive]);

    printf("Least expensive product: %s ($%.2f)\n",
           products[cheapest], prices[cheapest]);

    return 0;
}
