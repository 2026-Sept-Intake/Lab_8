#include <stdio.h>

int main() {
    int scores[11];
    int size = 11;

    printf("Enter scores for 11 players:\n");
    for (int i = 0; i < size; i++) {
        scanf("%d", &scores[i]);
    }

    int maxScore = scores[0];
    int playerPosition = 1;

    for (int i = 1; i < size; i++) {
        if (scores[i] > maxScore) {
            maxScore = scores[i];
            playerPosition = i + 1;
        }
    }

    printf("Highest score: %d by player %d\n", maxScore, playerPosition);

    return 0;
}
