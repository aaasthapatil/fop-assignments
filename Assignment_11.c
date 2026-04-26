#include <stdio.h>
#include <math.h>

int main()
{
    int choice, num, i;
    long fact = 1;
    int isPrime = 1;

    printf("Menu\n");
    printf("1. Square root\n");
    printf("2. Square\n");
    printf("3. Cube\n");
    printf("4. Check Prime\n");
    printf("5. Factorial\n");
    printf("6. Prime Factors\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter a number: ");
    scanf("%d", &num);

    switch(choice)
    {
        case 1:
            printf("Square root = %.2f", sqrt(num));
            break;

        case 2:
            printf("Square = %d", num * num);
            break;

        case 3:
            printf("Cube = %d", num * num * num);
            break;

        case 4:
            for(i = 2; i <= num/2; i++)
            {
                if(num % i == 0)
                {
                    isPrime = 0;
                    break;
                }
            }
            if(isPrime == 1)
                printf("Prime number");
            else
                printf("Not a prime number");
            break;

        case 5:
            for(i = 1; i <= num; i++)
                fact = fact * i;

            printf("Factorial = %ld", fact);
            break;

        case 6:
            printf("Prime factors are: ");
            for(i = 2; i <= num; i++)
            {
                while(num % i == 0)
                {
                    printf("%d ", i);
                    num = num / i;   // divide after printing
                }
            }
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}