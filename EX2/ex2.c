#include <stdio.h>

int main(void)
{
    int scores[11];
    int i, highest, position;

    printf("Enter scores of 11 players:\n");

    for (i = 0; i < 11; i++)
    {
        scanf("%d", &scores[i]);
    }

    highest = scores[0];
    position = 1;

    for (i = 1; i < 11; i++)
    {
        if (scores[i] > highest)
        {
            highest = scores[i];
            position = i + 1;
        }
    }

    printf("Highest score: %d by player %d\n",
           highest, position);

    return 0;
}
