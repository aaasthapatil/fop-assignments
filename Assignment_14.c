#include <stdio.h>
#include <math.h>

int main()
{
    int n, d = 0;
    int r, i = 0;

    printf("Enter binary number: ");
    scanf("%d", &n);

    while(n != 0)
    {
        r = n % 10;
        d = d + r * pow(2, i);
        n = n / 10;
        i++;
    }

    printf("Decimal = %d", d);

    return 0;
}