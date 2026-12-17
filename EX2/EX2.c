#include<stdio.h>
#define SIZE 11

int main(void) {
    int score[SIZE];
    int i, max, pos;

    printf("Enter %d scores: ",SIZE);
    for (i = 0; i < SIZE; i++) {
        scanf("%d", &score[i]);
    }

    max = score[0];
    pos = 0;

    for (i = 1; i < SIZE; i++) {
        if (score[i] > max) {
            max = score[i];
            pos = i;
        }
    }

    printf("Highest score: %d by player %d\n",max,pos);

    return 0;
}
