#include <stdio.h>

int main()
{
    int a, b;
    char operator;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter an operator (+, -, *, /, %): ");
    scanf(" %c", &operator);

    printf("Enter second number: ");
    scanf("%d", &b);

    switch (operator)
    {
    case '+':
        printf("Result = %d", a + b);
        break;

    case '-':
        printf("Result = %d", a - b);
        break;

    case '*':
        printf("Result = %d", a * b);
        break;

    case '/':
        printf("Result = %d", a / b);
        break;

    case '%':
        printf("Result = %d", a % b);
        break;
    }

    return 0;
}