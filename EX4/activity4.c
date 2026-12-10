#include <stdio.h>

void analyze_temperatures(int temperatures[], int size) {
    int hottest = temperatures[0];
    int coldest = temperatures[0];
    int hottest_day = 1;
    int coldest_day = 1;

    for (int i = 1; i < size; i++) {
        if (temperatures[i] > hottest) {
            hottest = temperatures[i];
            hottest_day = i + 1;
        }

        if (temperatures[i] < coldest) {
            coldest = temperatures[i];
            coldest_day = i + 1;
        }
    }

    printf("Hottest: Day %d with %d degrees\n", hottest_day, hottest);
    printf("Coldest: Day %d with %d degrees\n", coldest_day, coldest);
}

int main() {
    int temperatures[7];

    printf("Enter temperatures for 7 days:\n");

    for (int i = 0; i < 7; i++) {
        scanf("%d", &temperatures[i]);
    }

    analyze_temperatures(temperatures, 7);

    return 0;
}
