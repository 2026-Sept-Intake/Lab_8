#include<stdio.h>
int main(void)
{
	//this program calculates the sum of marks obtained by 10 students
	int marks[10];
	float sum=0;
	float avg;
	for(int i=0;i<10;i++)
	{
		printf("please enter the mark : ");
		scanf("%d",&marks[i]);
	}
	//calculate the sum of the marks
	for(int i=0;i<10;i++)
	{
		sum=sum+marks[i];
	}
	//find the average
	avg=sum/10;
	printf("the average of the class is : %.2f\n",avg);
        
	//find the marks above the average
	for(int i=0;i<10;i++)
	{	
	     if(marks[i]>avg)
	      {
		printf("the students who are above average are : %d\n",marks[i]);
	      }	
	}
	return 0;
}
