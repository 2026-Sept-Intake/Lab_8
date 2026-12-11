#include <stdio.h>

#define SIZE 5

int main() {
    int votes[SIZE];
    int i, maxIndex = 0;

    for (i = 0; i < SIZE; i++) {
        printf("Enter votes for candidate %d: ", i + 1);
        scanf("%d", &votes[i]);
    }

    for (i = 1; i < SIZE; i++) {
        if (votes[i] > votes[maxIndex]) {
            maxIndex = i;
        }
    }

    printf("Candidate %d wins with %d votes.\n", maxIndex + 1, votes[maxIndex]);

    return 0;
}
