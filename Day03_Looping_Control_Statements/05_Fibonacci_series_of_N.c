//Program to find fibonacci series of nth term
#include<stdio.h>
int main()
{
    int i, n, a=0, b=1, c;
    printf("Enter the number of terms :");
    scanf("%d",&n);
    if(n<=0)
    {
        printf("Numbers of term cannot be zero and negative.\n");
    }
    else{
        printf("Fibonacci series :- \n");
        for(i=1;i<=n;i++)
        {
            printf("%d\t",a);
            c=a+b;
            a=b;
            b=c;
        }
    }
    return 0;
}