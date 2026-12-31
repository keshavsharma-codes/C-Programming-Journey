//Program to check whether a number is positive, negative or zero.
#include<stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    //Use of else-if ladder decision making control statement
    if(n<0){
        printf("\nNumber is negative.\n");
    }
    else if(n==0){
        printf("\nNumber is Zero.\n");
    }
    else if(n>0){  
        printf("\n Number is Positive.\n");
    }
    else{
        printf("\nEnter a valid integer number.\n");
    }
    return 0;
}