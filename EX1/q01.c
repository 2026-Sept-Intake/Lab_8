#include <stdio.h>

float calculateAverage(int marks[])
{
    int sum = 0;

    for (int i = 0; i < 10; i++)
    {
        sum = sum + marks[i];
    }

    return sum / 10.0;
}

int main()
{
    int marks[10];
    float average;

    
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &marks[i]);
    }

   
    average = calculateAverage(marks);

    printf("Average: %.1f\n", average);

    printf("Students scoring above average: ");

    int first = 1;

    for (int i = 0; i < 10; i++)
    {
        if (marks[i] > average)
        {
            if (first == 0)
            {
                printf(", ");
            }

            printf("%d", marks[i]);
            first = 0;
        }
    }

    return 0;
}
