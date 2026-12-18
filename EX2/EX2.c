#include<stdio.h>
#define SIZE 11

int main(void)
{
	int scores[SIZE];
	int i;
	int maxScore,maxIndex;

	printf("Enter the scores of %d players: \n",SIZE);
	for(i = 0; i<SIZE; i++)
	{
		scanf("%d", &scores[i]);
	}
	maxScore = scores[0];
	maxIndex = 0;
	for(i = 1; i<SIZE; i++)
	{
		if(scores[i]>maxScore)
		{
			maxScore = scores[i];
			maxIndex = i;
		}
	}
	printf("Highest score %d by player %d\n",maxScore,maxIndex+1);
	return 0;
}
