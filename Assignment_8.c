#include <stdio.h>

int main()
{
    int m1, m2, m3, m4, m5;
    int total;
    float percentage;

    printf("Enter marks of 5 subjects:\n");
    scanf("%d %d %d %d %d", &m1, &m2, &m3, &m4, &m5);

    total = m1 + m2 + m3 + m4 + m5;
    percentage = total / 5.0;

    if (m1 < 40 || m2 < 40 || m3 < 40 || m4 < 40 || m5 < 40)
    {
        printf("Result: FAIL");
    }
    else
    {
        printf("Total Marks = %d\n", total);
        printf("Percentage = %.2f\n", percentage);

        if (percentage >= 75)
            printf("Distinction");
        else if (percentage >= 60)
            printf("First Division");
        else if (percentage >= 50)
            printf("Second Division");
        else
            printf("Third Division");
    }

    return 0;
}