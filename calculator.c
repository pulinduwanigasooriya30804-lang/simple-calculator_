#include <stdio.h>
#include <stdlib.h>

int main()
{
    float number1,number2;
    char operator1;

     printf("Enter the first number: ");
     scanf("%f",&number1);

     printf("Enter the second number: ");
     scanf("%f",&number2);

     printf("Enter the operator(+-*/): ");
     scanf(" %c",&operator1);

     if (operator1 == '+')
     {
         printf("Answer = %.2f",number1+number2);
     }
     else if (operator1 == '-')
     {
         printf("Answer = %.2f",number1-number2);
     }
     else if (operator1 == '*')
     {
         printf("Answer = %.2f",number1*number2);
     }
     else if (operator1 == '/')
     {
         printf("Answer = %.2f",number1/number2);
     }


    return 0;
}
