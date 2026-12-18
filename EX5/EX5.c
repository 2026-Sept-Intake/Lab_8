#include<stdio.h>
int main(void)
{
	int rainfall[4][7]={{3,0,5,2,0,1,6},{7,0,3,4,2,8,5},{2,1,5,3,0,2,7},{6,0,8,2,4,3,3}};
	int week,day;
	int weeklyTotal;
	int overallTotal = 0;
	int overallAverage;

	for(week = 0; week<4; week++)
	{
		weeklyTotal = 0;
		for(day = 0; day<7; day++)
		{
			weeklyTotal += rainfall[week][day];
		}
		printf("Week %d total: %d mm.\n",week+1,weeklyTotal);
		overallTotal += weeklyTotal;
	}
	overallAverage = overallTotal / 4;
	printf("Overall average: %d mm.\n",overallAverage);
	return 0;
}
