//Program to find the largest of three numbers.
#include<stdio.h>
int main()
{
    int a, b, c;
    printf("Enter three numbers : ");
    scanf("%d %d %d",&a, &b, &c);
    // Use else if ladder decision making control statement
    if(a>b&&a>c){
        printf("%d is the largest number",a);
    }
    else if(b>a&&b>c){
        printf("%d is the largest number",b);
    }
    else if(c>a&&c>b){
        printf("%d is the largest number",c);
    }
    else if(a==b&&b==c){
        printf("all numbers are same.");
    }
    return 0;
}