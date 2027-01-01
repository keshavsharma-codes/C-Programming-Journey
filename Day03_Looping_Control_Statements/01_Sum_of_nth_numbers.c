//Program to find sum of numbers from 1 to N
#include<stdio.h>
int main()
{
    int i, N; 
    long long sum=0;
    printf("Enter the number of terms'N':");
    scanf("%d",&N);
    // Use of for looping control statement
    for(i=1;i<=N;i++)
    {
        sum+=i;
    }
    printf("Sum of numbers from 1 to %d is %lld.\n",N,sum);
    return 0;
}