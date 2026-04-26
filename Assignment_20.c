#include <stdio.h>

/* Function prototypes */
void swap_without(int a, int b);
void swap_with(int *x, int *y);

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    /* Without pointers */
    swap_without(a, b);

    /* With pointers */
    swap_with(&a, &b);

    printf("After swap using pointers:\n");
    printf("a = %d b = %d\n", a, b);

    return 0;
}

/* Swap without pointers */
void swap_without(int a, int b)
{
    int temp;

    temp = a;
    a = b;
    b = temp;

    printf("After swap without pointers:\n");
    printf("a = %d b = %d\n", a, b);
}

/* Swap with pointers */
void swap_with(int *x, int *y)
{
    int temp;

    temp = *x;
    *x = *y;
    *y = temp;
}