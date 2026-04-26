#include <stdio.h>

int main()
{
    int a[100], n, i;

    printf("Enter number of integers: ");
    scanf("%d", &n);

    printf("Enter the integers:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Even numbers are:\n");
    for(i = 0; i < n; i++)
    {
        if(a[i] % 2 == 0)
        {
            printf("%d ", a[i]);
        }
    }

    printf("\nOdd numbers are:\n");
    for(i = 0; i < n; i++)
    {
        if(a[i] % 2 != 0)
        {
            printf("%d ", a[i]);
        }
    }

    return 0;
}