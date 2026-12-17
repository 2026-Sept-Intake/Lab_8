#include<stdio.h>
#define CANDIDATES 5

int main(void) {
    int votes[CANDIDATES];
    int i, max, winner;

    printf("Enter %d candidate vote counts: ", CANDIDATES);
    for (i = 0; i < CANDIDATES; i++) {
        scanf("%d", &votes[i]);
    }

    max = votes[0];
    winner = 0;

    for (i = 1; i < CANDIDATES; i++) {
        if (votes[i] > max) {
            max = votes[i];
            winner = i;
        }
    }

    printf("Candidate %d wins with %d votes.\n", winner + 1, max);

    return 0;
}
