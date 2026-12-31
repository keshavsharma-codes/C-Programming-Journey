// Program to make calculator using switch decision making control statement
 #include<stdio.h>
 int main()
 {
    double a, b;
    char op;
    printf("Enter the two numbers :");
    scanf("%lf %lf",&a,&b);
    printf("Enter the operator(+,-,*,/,%):");
    scanf(" %c",&op);
    switch(op){
      case '+' :
               printf("%lf",a+b);
               break;
      case '-' : 
               printf("%lf",a-b);
               break;
      case '*' : 
               printf("%lf",a*b);
               break;
      case '/' : 
                  if(b==0){
                     printf("Divison by zero is not possible");
                     break;
                  }
                  else{
                     printf("%lf",a/b);
                   break;
                  }
      case '%' : 
                  if(b==0){
                      printf("Divison by zero is not possible");
                     break;
                  }
                  else{
                     printf("%d",(int)a%(int)b);
                   break;
                  }
         default : printf("Invalid operator.");
        }
   return 0;
 }