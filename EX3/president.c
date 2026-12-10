#include <stdio.h>

int main(void) {

    int votes[5];
    int i, winner = 0;

    
    for (i = 0; i < 5; i++) {
        printf("Enter votes for Candidate %d: ", i + 1);
        scanf("%d", &votes[i]);
    }

    
    for (i = 1; i < 5; i++) {
        if (votes[i] > votes[winner]) {
            winner = i;
        }
    }

    printf("\n Candidate %d wins with %d votes.\n",
           winner + 1, votes[winner]);

    return 0;
}
