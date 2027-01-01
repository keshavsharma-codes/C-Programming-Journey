//Program to print multiplication table of a number
#include<stdio.h>
int main()
{
    int i, n;
    printf("Enter the number :");
    scanf("%d",&n);
    // Use of for looping control statement
    for(i=1;i<=10;i++)
    {
        printf(" %d X %d = %d\n",n,i,n*i);
    }
    return 0;
}