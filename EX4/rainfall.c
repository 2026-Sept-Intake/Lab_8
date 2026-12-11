#include<stdio.h>
int main(void)
{
	//this program find the minimum and maximum rainfall days in the week
	int temp[7];
	int max;
	int min;
	int day1;
        int day2;

	for (int i=0;i<7;i++)
	{
		printf("please enter the rainfall of day %d :",i+1);
		scanf("%d",&temp[i]);
	}
        
	// for the mmaximum rainfall of the week
	max=temp[0];
	for (int i=0;i<7;i++)
	{
		if (max<temp[i])
		{
			max=temp[i];
			day1=i+1;
		}
	}

	// for the minimum rainfall of the week
	min=temp[0];
	for(int i=0;i<7;i++)
	{
		if (min>temp[i])
		{
			min=temp[i];
			day2=i+1;
		}
	}

	printf("hottest temperature  in the week is %d on day %d\n",max,day1);
	printf("coldest temperature  in the week is %d on day %d\n",min,day2);


        return 0;
}
