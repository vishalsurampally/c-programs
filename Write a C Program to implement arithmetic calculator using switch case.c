#include <stdio.h>

int main()
{
    int a, b;
    char choice;

    printf("Enter First Number: ");
    scanf("%d", &a);

    printf("Enter Second Number: ");
    scanf("%d", &b);

    printf("Enter Operator (+, -, *, /, %%): ");
    scanf(" %c", &choice);

    switch (choice)
    {
        case '+':
            printf("Addition = %d", a + b);
            break;

        case '-':
            printf("Subtraction = %d", a - b);
            break;

        case '*':
            printf("Multiplication = %d", a * b);
            break;

        case '/':
            if (b != 0)
                printf("Division = %d", a / b);
            else
                printf("Division by Zero is Not Possible.");
            break;

        case '%':
            if (b != 0)
                printf("Remainder = %d", a % b);
            else
                printf("Division by Zero is Not Possible.");
            break;

        default:
            printf("Invalid Operator.");
    }

    return 0;
}
