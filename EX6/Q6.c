#include <stdio.h>

int main()
{
    char products[10][50];
    float prices[10];

    int expensive = 0;
    int cheap = 0;

    for (int i = 0; i < 10; i++)
    {
        printf("Enter product %d name: ", i + 1);
        scanf("%49s", products[i]);

        printf("Enter product price: ");
        scanf("%f", &prices[i]);
    }

    for (int i = 1; i < 10; i++)
    {
        if (prices[i] > prices[expensive])
        {
            expensive = i;
        }

        if (prices[i] < prices[cheap])
        {
            cheap = i;
        }
    }

    printf("Most expensive product: %s ($%.2f)\n",
           products[expensive], prices[expensive]);

    printf("Least expensive product: %s ($%.2f)\n",
           products[cheap], prices[cheap]);

    return 0;
}