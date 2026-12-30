//Program to show basic struture of C Programming
//Program to add two numbers. //Documentation section
#include<stdio.h> //Preprocessor Directives 
#define value 10 //Definition section
int add(int,int); //Global declaration section
int main() //Program execution always begins from this function
{
    int a, b, result; //variable declaration
    printf("Enter two numbers :  "); //Executable Statement
    scanf("%d %d", &a, &b); //Input
    result=add(a,b); //Calling function
    printf("Sum = %d", result); //Output
    return 0;
}
int add(int x, int y) //User defined functions-Called function
{
    return x+y;
}