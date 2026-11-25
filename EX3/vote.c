#include<stdio.h>
int main(void)
{
	
        //this program checks the highest votes amoung 5 candidates
        int result[5];
        int max;
	int candidate=0;
	//enter the votes recived by each candidate
        for(int i=0;i<5;i++)
        {
                printf("please enter the number of votes for candidate %d :%d. ",i+1,i+1);
                scanf("%d",&result[i]);
        }
      
        max=result[0];
        for(int i=0;i<5;i++)
        {
                if(result[i]>max)
		{
		max=result[i];
                candidate = i+1;
		}
	}
		
		printf("the candidate %d wins with %d votes\n",candidate,max);
	       return 0;
}
