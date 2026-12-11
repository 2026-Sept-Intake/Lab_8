#include<stdio.h>
int main(void)
{
	
        //this program checks the highest score of the match  obtained by 11 cricketers
        int score[11];
        int max;
	int player=0;
	//enter the score of each player
        for(int i=0;i<11;i++)
        {
                printf("please enter the score :%d. ",i+1);
                scanf("%d",&score[i]);
        }
      
        max=score[0];
        for(int i=0;i<11;i++)
        {
                if(score[i]>max)
		{
		max=score[i];
                player = i+1;
		}
	}
		printf("the highest score is :%d\n",max);
		printf("the cricketer is : %d\n",player);
                
        
	return 0;
}

