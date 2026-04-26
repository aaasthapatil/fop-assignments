#include <stdio.h>

int main()
{
    int n, i, j;
    float x, sum = 0, term, fact, power;
    int sign = 1;

    printf("Enter value of x: ");
    scanf("%f", &x);

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        power = 1;
        fact = 1;

        // Calculate power x^(2*i-1)
        for(j = 1; j <= (2*i - 1); j++)
        {
            power = power * x;
        }

        // Calculate factorial (2*i-1)!
        for(j = 1; j <= (2*i - 1); j++)
        {
            fact = fact * j;
        }

        term = power / fact;
        sum = sum + sign * term;

        sign = -sign; // change sign
    }

    printf("Sum of sine series = %f", sum);

    return 0;
}