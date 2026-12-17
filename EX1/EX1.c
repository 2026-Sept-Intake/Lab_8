#include<stdio.h>
#define SIZE 10

float calculate_average(int marks[], int n) {
    int i;
    float sum = 0;

    for (i = 0; i < n; i++) {
        sum = sum + marks[i];
    }
    return sum/n;
}

int main(void) {
    int marks[SIZE];
    int i;
    float avg;

    printf("Enter %d marks: ", SIZE);
    for (i = 0; i < SIZE; i++) {
        scanf("%d", &marks[i]);
    }

    avg = calculate_average(marks, SIZE);
    printf("Average: %.1f\n", avg);

    printf("Students scoring above average: ");
    for (i = 0; i < SIZE; i++) {
        if (marks[i] > avg) {
            printf("%d ", marks[i]);
        }
    }
    printf("\n");

    return 0;
}
