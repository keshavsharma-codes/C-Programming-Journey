//Program on Arithematic, Relational, Logical, Assignment and Conditional operators.
#include<stdio.h>
int main()
{
    int a=2, b=4, c=6, d=8;
    int age = 21;
    printf("The value of a, b, c, and d is 2, 4, 6, and 8.\n");
    printf(" Use of Arithematic Operators(+,-,*,/,%)\n");
      printf("Addition = %d\n",a+b);
      printf("Subtration = %d\n",d-a);
      printf("Multiplication = %d\n",d*a);
      printf("Divison = %d\n",c/a);
      printf("Modulus = %d\n",d%a);
      printf("\n");
    printf("Use of Relational Operators(>,<,>=,<=,==,!=)\n");
      printf(" a is greater than b = %d\n",a>b);
      printf(" b is greater than or equal to b = %d\n",b>=b);
      printf(" a is less than b = %d\n",a<b);
      printf(" c is less than or equal to  d = %d\n",c<=d);
      printf(" a is equal to b = %d\n",a==b);
      printf(" a is equal to b = %d\n",a!=b);
      printf("\n");
    printf("Use of Logical Operators(!,&&,||)\n");
      printf("a is not greater than b(Logical NOT) = %d\n", !(a>b));
      printf("d is greater than both a and b(Logical AND) = %d\n",((a<d)&&(d>b)));
      printf("c is greater than both a and d(Logical OR) = %d\n",((a<c)||(c>d)));
      printf("\n");
    printf("Use of Assignment Operators(=,+=,-=,*=,/=,%=)");
      printf("(Assignment operator)g=5\n");
      printf("(Addtion assignment operator)sum = %d\n",a+=d);
      printf("(Multiplication assignment operator)multi = %d\n",c*=b);
      printf("\n");
    printf("Use of Conditional Operator\n");
    printf("The age of a person is 21 \n");
     age>=18 ? printf("adult.\n") : printf("not adult. \n");

return 0; 
}