// Program to check the voting eligiblity based on age 
#include<stdio.h>
int main()
{
    int age;
    printf("Enter your age : ");
    scanf("%d",&age);
    // Use if else decision making control statement
    if(age>=18){
        printf("You are adult.\n");
        printf("You are eligible for voting.\n");
    }
    else{
        printf("You are not adult.\n");
        printf("You are not eligible for voting.\n");
    }
    return 0;
}