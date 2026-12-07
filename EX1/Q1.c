#include <stdio.h>

float calculateAverage(int marks[], int size)
{
    int sum = 0;

    for (int i = 0; i < size; i++)
    {
        sum += marks[i];
    }

    return (float)sum / size;
}

int main()
{
    int marks[10];
    float average;

    printf("Enter marks of 10 students:\n");

    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &marks[i]);
    }

    average = calculateAverage(marks, 10);

    printf("Average: %.1f\n", average);

    printf("Students scoring above average: ");

    for (int i = 0; i < 10; i++)
    {
        if (marks[i] > average)
        {
            printf("%d ", marks[i]);
        }
    }

    return 0;
}