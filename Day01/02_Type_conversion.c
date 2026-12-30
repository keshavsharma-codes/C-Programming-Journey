//Program on implicit and explicit type conversion.
#include<stdio.h>
int main()
{
    int a=5, b=6;
    float c,d;
    c=a+b; // Implicit type conversion
    d=(float)a/b; //Explicit type conversion(type casting) by using cast operator
    printf("value of c = %f\n",c);
    printf("value of d = %f\n",d);
    return 0;
}