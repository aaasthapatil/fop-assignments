#include <stdio.h>

int main()
{
    int choice, a, b, i;
    long result = 1;

    printf("Menu\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Power\n");
    printf("6. Factorial\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter first number: ");
    scanf("%d", &a);

    if (choice != 6)
    {
        printf("Enter second number: ");
        scanf("%d", &b);
    }

    switch (choice)
    {
        case 1:
            printf("Result = %d", a + b);
            break;

        case 2:
            printf("Result = %d", a - b);
            break;

        case 3:
            printf("Result = %d", a * b);
            break;

        case 4:
            if (b != 0)
                printf("Result = %d", a / b);
            else
                printf("Division by zero not allowed");
            break;

        case 5:
            result = 1;
            for (i = 1; i <= b; i++)
                result = result * a;
            printf("Result = %ld", result);
            break;

        case 6:
            result = 1;
            for (i = 1; i <= a; i++)
                result = result * i;
            printf("Factorial = %ld", result);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}