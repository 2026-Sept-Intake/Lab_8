#include <stdio.h>

int main()
{
    int scores[11];
    int highest, position;

    printf("Enter scores of 11 players:\n");

    for (int i = 0; i < 11; i++)
    {
        scanf("%d", &scores[i]);
    }

    highest = scores[0];
    position = 0;

    for (int i = 1; i < 11; i++)
    {
        if (scores[i] > highest)
        {
            highest = scores[i];
            position = i;
        }
    }

    printf("Highest score: %d by player %d\n",
           highest, position + 1);

    return 0;
}