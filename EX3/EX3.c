#include<stdio.h>
#define CANDIDATES 5

int main(void)
{
	int votes[CANDIDATES];
	int i,maxVotes,maxIndex;

	printf("Enter votes for %d candidates: ",CANDIDATES);
	for(i = 0; i<CANDIDATES; i++)
	{
		scanf("%d", &votes[i]);
	}
	maxVotes = votes[0];
	maxIndex = 0;
	for(i = 1; i<CANDIDATES; i++)
	{
		if(votes[i]>maxVotes)
		{
			maxVotes = votes[i];
			maxIndex = i;
		}
	}
	printf("Candidate %d wins with %d votes.\n",maxIndex+1,maxVotes);
	return 0;
}


