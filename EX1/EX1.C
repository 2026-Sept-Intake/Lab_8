#include <stdio.h>

float calculateAverage(int marks[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += marks[i];
    }
    return (float)sum / size;
}

int main() {
    int marks[10];
    int size = 10;

    printf("Enter mid-term marks for 10 students:\n");
    for (int i = 0; i < size; i++) {
        scanf("%d", &marks[i]);
    }

    float avg = calculateAverage(marks, size);
    printf("Average: %.1f\n", avg);

    printf("Students scoring above average: ");
    int first = 1;
    for (int i = 0; i < size; i++) {
        if (marks[i] > avg) {
            if (!first) {
                printf(", ");
            }
            printf("%d", marks[i]);
            first = 0;
        }
    }
    printf("\n");

    return 0;
}
