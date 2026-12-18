#include <stdio.h>

#define CANDIDATES 5

int main()
{
    int votes[CANDIDATES] = {1200, 1800, 2300, 900, 1500};

    int maxVotes = votes[0];
    int winner = 1;

    // Search for the candidate with the most votes
    for (int i = 1; i < CANDIDATES; i++)
    {
        if (votes[i] > maxVotes)
        {
            maxVotes = votes[i];
            winner = i + 1;
        }
    }

    printf("Candidate %d wins with %d votes.\n", winner, maxVotes);

    return 0;
}
