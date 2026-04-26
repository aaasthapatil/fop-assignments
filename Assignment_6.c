#include <stdio.h>

/* Function prototypes */
int factorial_recursive(int n);
int factorial_iterative(int n);

int main()
{
    int num;
    int fact1, fact2;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0)
    {
        printf("Factorial not defined for negative numbers\n");
        return 0;
    }

    fact1 = factorial_recursive(num);
    fact2 = factorial_iterative(num);

    printf("Factorial using recursion = %d\n", fact1);
    printf("Factorial without recursion = %d\n", fact2);

    return 0;
}

/* Recursive function */
int factorial_recursive(int n)
{
    if (n == 0 || n == 1)
        return 1;
    else
        return n * factorial_recursive(n - 1);
}

/* Non-recursive (iterative) function */
int factorial_iterative(int n)
{
    int i;
    int fact = 1;

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}