#include<stdio.h>


float average(int length, int numbers[])
{
int sum = 0 ;
for (int i =0; i < length ;i++){
sum =sum + numbers[i];
}
return sum/length;
}


int main()
{
int n = printf("Enter Ur no of field for Scores");
scanf("%d",&n);
int scores[n];
// scores[0] = 73;
// scores[1] = 73;
// scores[2] = 74;
for(int i = 0; i<n ; i++ )
{
scores[i] = printf("Enter Score :");
scanf("%d",&scores[i]);
}
printf("Average Score %f\n",average(n , scores));
}