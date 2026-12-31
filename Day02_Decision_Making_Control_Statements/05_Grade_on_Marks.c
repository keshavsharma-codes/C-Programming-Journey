//Program to print grade based on marks 
#include<stdio.h>
int main()
{
    int percentage;
    printf("Enter your percentage : ");
    scanf("%d",&percentage);
    // Use else if ladder decision making control statement
    if(percentage>90&&percentage<=100){
        printf("Grade : A+ ");
    }
    else if(percentage>80&&percentage<=90){
        printf("Grade : A ");
    }
    else if(percentage>70&&percentage<=80){
        printf("Grade : B+ ");
    }
    else if(percentage>60&&percentage<=70){
        printf("Grade : B ");
    }
    else if(percentage>50&&percentage<=60){
        printf("Grade : C+ ");
    }
    else if(percentage>40&&percentage<=50){
        printf("Grade : C ");
    }else if(percentage>30&&percentage<=40){
        printf("Grade : D ");
    }else if(percentage>0&&percentage<=30){
        printf("Grade : Fail ");
    }
    else{
        printf("Enter a valid percentage. ");
    }
return 0;
}