//Program to find factorial of a number
#include<stdio.h>
int main()
{
int i, n;
int fact=1;
printf("Enter the number :");
scanf("%d",&n);
    if(n<0)
    {
        printf("Factorial is not defined for negative integers.\n");
    }
    else if(n==0||n==1)
    {
        printf("Factorial of %d is 1.\n",n);
    }
    else
    {
        for(i=1;i<=n;i++)
        {
            fact*=i;
        }
        printf("Factorial of %d is %d.\n",n,fact);
    }
    return 0;
}