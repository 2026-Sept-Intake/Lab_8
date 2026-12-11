#include <stdio.h>

int main() {
    int votes[5];
    int candidates = 5;

    printf("Enter votes for 5 candidates:\n");
    for (int i = 0; i < candidates; i++) {
        scanf("%d", &votes[i]);
    }

    int maxVotes = votes[0];
    int winner = 1;

    for (int i = 1; i < candidates; i++) {
        if (votes[i] > maxVotes) {
            maxVotes = votes[i];
            winner = i + 1;
        }
    }

    printf("Candidate %d wins with %d votes.\n", winner, maxVotes);

    return 0;
}
