#include <stdio.h>
#include <string.h>

struct employee
{
    char name[50];
    char designation[50];
    char gender;
    char doj[20];
    float salary;
};

int main()
{
    struct employee e[50];
    int n, i;
    int male = 0, female = 0;
    int highSalary = 0, asstManager = 0;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEmployee %d\n", i + 1);

        printf("Enter name: ");
        scanf("%s", e[i].name);

        printf("Enter designation: ");
        scanf("%s", e[i].designation);

        printf("Enter gender (M/F): ");
        scanf(" %c", &e[i].gender);

        printf("Enter date of joining: ");
        scanf("%s", e[i].doj);

        printf("Enter salary: ");
        scanf("%f", &e[i].salary);

        // Count male and female
        if(e[i].gender == 'M' || e[i].gender == 'm')
            male++;
        else if(e[i].gender == 'F' || e[i].gender == 'f')
            female++;

        // Salary more than 10000
        if(e[i].salary > 10000)
            highSalary++;

        // Designation Asst. Manager
        if(strcmp(e[i].designation, "AsstManager") == 0)
            asstManager++;
    }

    printf("\nTotal employees = %d", n);
    printf("\nMale employees = %d", male);
    printf("\nFemale employees = %d", female);
    printf("\nEmployees with salary > 10000 = %d", highSalary);
    printf("\nEmployees with designation AsstManager = %d", asstManager);

    return 0;
}