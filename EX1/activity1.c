#include <stdio.h>

void calculate_average(int marks[], int size, float *average) {
    int total = 0;

    for (int i = 0; i < size; i++) {
        total += marks[i];
    }

    *average = (float)total / size;
}

int main() {
    int marks[10];
    float average;

    printf("Enter marks of 10 students:\n");

    for (int i = 0; i < 10; i++) {
        scanf("%d", &marks[i]);
    }

    calculate_average(marks, 10, &average);

    printf("Average: %.1f\n", average);
    printf("Students scoring above average: ");

    for (int i = 0; i < 10; i++) {
        if (marks[i] > average) {
            printf("%d ", marks[i]);
        }
    }

    printf("\n");

    return 0;
}
