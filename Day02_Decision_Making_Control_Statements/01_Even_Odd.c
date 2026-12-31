//Program to check whether a number(given by the user) is  even or odd.
#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number that is interger : \n");
    scanf("%d",&n);
    // Use of if-else decision making control statement
    if(n%2==0){
        printf("The is divisble by 2 and it is even number.\n");
    }
    else{
        printf("The number is not divisible by 2 so it is odd number.\n");
    }
return 0;
}