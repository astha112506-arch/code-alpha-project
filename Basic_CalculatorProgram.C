#include <stdio.h>
int main()
{
    float num1, num2;
    char op;

    printf("Enter first number:");
    scanf("%f", &num1);

    printf("enter operater(+,-,*,/):");
    scanf(" %c", &op);

    printf("Enter Second number:");
    scanf("%f", &num2);

    switch (op)
    {
    case '+':
        printf("Result = %.2f", num1 + num2);
        break;

    case '-':
        printf("Result = %.2f", num1 - num2);
        break;

    case '*':
        printf("Result = %.2f", num1 * num2);
        break;

    case '/':
        if (num2 != 0)
            printf("Result = %.2f", num1 / num2);
        else
            printf("Division by Zero is not allowed!");
        break;

    default:
        printf("Invalid operator!");
    }

    return 0;
}
