#include <stdio.h>

struct student
{
    int roll;
    char name[50];
    float marks[3];
    float total;
    float percentage;
    char result[10];
};

int main()
{
    struct student s[10];
    int n, i, j;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Roll number: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf("%s", s[i].name);

        printf("Enter marks of 3 subjects:\n");

        s[i].total = 0;

        for (j = 0; j < 3; j++)
        {
            scanf("%f", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }

        s[i].percentage = s[i].total / 3;

        if (s[i].percentage >= 40)
            sprintf(s[i].result, "PASS");
        else
            sprintf(s[i].result, "FAIL");
    }

    printf("\n--- Student Result ---\n");

    for (i = 0; i < n; i++)
    {
        printf("\nRoll No: %d", s[i].roll);
        printf("\nName: %s", s[i].name);

        printf("\nMarks: ");
        for (j = 0; j < 3; j++)
        {
            printf("%.2f ", s[i].marks[j]);
        }

        printf("\nTotal: %.2f", s[i].total);
        printf("\nPercentage: %.2f%%", s[i].percentage);
        printf("\nResult: %s\n", s[i].result);
    }

    return 0;
}