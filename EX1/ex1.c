#include <stdio.h>

int main(void)
{
    int marks[10];
    int i, sum = 0;
    float average;

    printf("Enter marks of 10 students:\n");

    for (i = 0; i < 10; i++)
    {
        scanf("%d", &marks[i]);
        sum = sum + marks[i];
    }

    average = sum / 10.0;

    printf("Average: %.1f\n", average);

    printf("Students scoring above average: ");

    for (i = 0; i < 10; i++)
    {
        if (marks[i] > average)
        {
            printf("%d ", marks[i]);
        }
    }

    printf("\n");

    return 0;
}
