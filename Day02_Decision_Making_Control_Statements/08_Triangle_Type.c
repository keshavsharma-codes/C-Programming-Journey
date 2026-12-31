//Program to check triangle type from three sides
#include<stdio.h>
int main()
{
    int a, b, c;
    printf("Enter three sides of a triangle :");
    scanf("%d %d %d",&a,&b,&c);
    // Use of else if ladder decision making control statement
    if(a==b&&b==c){
        printf("This is a Equlatorial Triangle.\n");
    }
    else if((a==b&&b!=c)||(a==c&&c!=b)||(b==c&&b!=a)){
        printf("This is a Isosceles Triangle.\n");
    }
    else if(a!=b&&b!=c&&c!=a){
        printf("This is a Scalene Triangle.\n");
    }
    printf("sides are %d, %d, %d.\n",a, b, c);
    return 0;
}