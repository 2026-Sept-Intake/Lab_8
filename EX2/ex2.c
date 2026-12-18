#include <stdio.h>

#define PLAYERS 11

int main()
{
    int scores[PLAYERS] = {23, 67, 45, 89, 0, 12, 78, 50, 37, 55, 22};

    int highest = scores[0];
    int position = 1; // batting order starts from 1

    // Linear search for the highest score
    for (int i = 1; i < PLAYERS; i++)
    {
        if (scores[i] > highest)
        {
            highest = scores[i];
            position = i + 1;
        }
    }

    printf("Highest score: %d by player %d\n", highest, position);

    return 0;
}
