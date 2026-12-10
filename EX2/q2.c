#include <stdio.h>

int main()
{
    int scores[11];
    int highest;
    int position = 0;

    printf("Enter scores of 11 players:\n");

    for (int i = 0; i < 11; i++)
    {
        printf("Player %d: ", i + 1);
        scanf("%d", &scores[i]);
    }

    highest = scores[0];

    for (int i = 1; i < 11; i++)
    {
        if (scores[i] > highest)
        {
            highest = scores[i];
            position = i;
        }
    }

    printf("\nHighest score: %d by player %d\n",
           highest, position + 1);

    return 0;
}