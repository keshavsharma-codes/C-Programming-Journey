// Program to count digits in a number
#include<stdio.h>
int main()
{
    long long n, count=0;
    printf("Enter a number : ");
    scanf("%lld",&n);
    if(n==0)
    {
        count++;
    }
    else
    {
        while(n>0)      //Use of while looping control statementS
        {
            n/=10;
            count++;
        } 
    }
    printf("Total digits = %lld\n",count);
    return 0;    
}