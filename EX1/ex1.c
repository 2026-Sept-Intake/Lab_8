#include <stdio.h>
int main ()
{
	int marks[10];
	int sum =0;
	int avg;

	for(int i =0;i<10; i++)
	{
		printf("enter mark: ");
		scanf("%d", &marks[i]);

		sum = sum + marks[i];
	}
	avg =sum/10.0;
	for(int j=0 ; j<10 ; j++)
	{
		if(marks[j]< avg)
			printf("%d" , marks[j]);
	}
	return 0;
}


