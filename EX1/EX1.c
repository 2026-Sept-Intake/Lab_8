#include<stdio.h>
int main (){
       int marks [10];
       int sum = 0;
       float average;
  
for (int i=0;i<10;i++) 
{
     printf("Enter Marks:");
     scanf("%d",&marks[i]);
     sum = sum + marks[i];
}
average = sum / 10.0;
printf("\nAvergae :%.2f\n", average);
printf("\nStudents scoring above average:\n");

for(int i=0;i<10;i++) 
{
       if(marks[i] > average)
       {
       printf("Student %d: %d marks\n", i + 1, marks[i]);       
       }
}
return 0;
}
