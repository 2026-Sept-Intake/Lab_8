#include<stdio.h>
#define DAYS 7

void find_hottest_coldest(int temp[], int n, int *hottest, int *coldest) {
    int i;
    *hottest = 0;
    *coldest = 0;

    for (i = 1; i < n; i++) {
        if (temp[i] > temp[*hottest]) {
            *hottest = i;
        }
        if (temp[i] < temp[*coldest]) {
            *coldest = i;
        }
    }
}

int main(void) {
    int temp[DAYS];
    int i, hottest, coldest;

    printf("Enter %d temperatures: ", DAYS);
    for (i = 0; i < DAYS; i++) {
        scanf("%d", &temp[i]);
    }

    find_hottest_coldest(temp, DAYS, &hottest, &coldest);

    printf("Hottest day: Day %d with %d degrees.\n", hottest + 1, temp[hottest]);
    printf("Coldest day: Day %d with %d degrees.\n", coldest + 1, temp[coldest]);

    return 0;
}
