#include <stdio.h>

/* Function Prototypes */
void addition();
void saddle_point();
void inverse_matrix();
void magic_square();

int main()
{
    int choice;

    
        printf("\n--- Matrix Operations Menu ---\n");
        printf("1. Matrix Addition\n");
        printf("2. Saddle Point\n");
        printf("3. Inverse of 2x2 Matrix\n");
        printf("4. Magic Square Matrix\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addition();
                break;

            case 2:
                saddle_point();
                break;

            case 3:
                inverse_matrix();
                break;

            case 4:
                magic_square();
                break;

            case 5:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice\n");
        }

   

    return 0;
}

/* ---------------- Matrix Addition ---------------- */

void addition()
{
    int a[10][10], b[10][10], c[10][10];
    int i, j, r, col;

    printf("Enter rows and columns (max 10): ");
    scanf("%d %d", &r, &col);

    if (r <= 0 || r > 10 || col <= 0 || col > 10)
    {
        printf("Invalid matrix size\n");
        return;
    }

    printf("Enter first matrix:\n");

    for (i = 0; i < r; i++)
        for (j = 0; j < col; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix:\n");

    for (i = 0; i < r; i++)
        for (j = 0; j < col; j++)
            scanf("%d", &b[i][j]);

    for (i = 0; i < r; i++)
        for (j = 0; j < col; j++)
            c[i][j] = a[i][j] + b[i][j];

    printf("Resultant matrix:\n");

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < col; j++)
            printf("%d ", c[i][j]);
        printf("\n");
    }
}

/* ---------------- Saddle Point ---------------- */

void saddle_point()
{
    int a[10][10];
    int i, j, r, col;
    int min, col_index, found = 0;

    printf("Enter rows and columns (max 10): ");
    scanf("%d %d", &r, &col);

    if (r <= 0 || r > 10 || col <= 0 || col > 10)
    {
        printf("Invalid matrix size\n");
        return;
    }

    printf("Enter matrix:\n");

    for (i = 0; i < r; i++)
        for (j = 0; j < col; j++)
            scanf("%d", &a[i][j]);

    for (i = 0; i < r; i++)
    {
        min = a[i][0];
        col_index = 0;

        for (j = 1; j < col; j++)
        {
            if (a[i][j] < min)
            {
                min = a[i][j];
                col_index = j;
            }
        }

        for (j = 0; j < r; j++)
        {
            if (a[j][col_index] > min)
                break;
        }

        if (j == r)
        {
            printf("Saddle point = %d at position (%d,%d)\n",
                   min, i + 1, col_index + 1);
            found = 1;
        }
    }

    if (found == 0)
        printf("No saddle point found\n");
}

/* ---------------- Inverse of 2x2 ---------------- */

void inverse_matrix()
{
    float a[2][2], det, inv[2][2];
    int i, j;

    printf("Enter elements of 2x2 matrix:\n");

    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%f", &a[i][j]);

    det = a[0][0]*a[1][1] - a[0][1]*a[1][0];

    if (det == 0)
    {
        printf("Inverse does not exist\n");
        return;
    }

    inv[0][0] = a[1][1] / det;
    inv[0][1] = -a[0][1] / det;
    inv[1][0] = -a[1][0] / det;
    inv[1][1] = a[0][0] / det;

    printf("Inverse matrix:\n");

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            printf("%.2f ", inv[i][j]);
        printf("\n");
    }
}

/* ---------------- Magic Square ---------------- */

void magic_square()
{
    int n, i, j;
    int a[10][10];

    printf("Enter odd size of matrix (max 10): ");
    scanf("%d", &n);

    if (n <= 0 || n > 10)
    {
        printf("Size must be between 1 and 10\n");
        return;
    }

    if (n % 2 == 0)
    {
        printf("Magic square possible only for odd numbers\n");
        return;
    }

    /* Initialize matrix */
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            a[i][j] = 0;

    i = 0;
    j = n / 2;

    for (int num = 1; num <= n*n; num++)
    {
        a[i][j] = num;

        int newi = (i - 1 + n) % n;
        int newj = (j + 1) % n;

        if (a[newi][newj] != 0)
            i = (i + 1) % n;
        else
        {
            i = newi;
            j = newj;
        }
    }

    printf("Magic Square:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
            printf("%d ", a[i][j]);
        printf("\n");
    }
}