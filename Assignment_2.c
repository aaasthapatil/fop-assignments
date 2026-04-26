#include <stdio.h>

int main()
{
    int ch;
    float a,b;
    printf("Enter two number\n");
    scanf("%f%f",&a,&b);
    printf("***MENU***\n");
    printf("1.Addition\n");
    printf("2.Substraction\n");
    printf("3.Division\n");
    printf("4.Multiplication\n");
    printf("Enter your choice\n");
    scanf("%d",&ch);
    switch(ch)
        {
            case 1:
            printf("Addition is: %.2f\n",a+b);
            break;
             case 2:
            printf("Substraction is: %.2f\n",a-b);
            break;
             case 3:
            printf("Division is: %.2f\n",a/b);
            break;
             case 4:
            printf("Multiplicationn is: %.2f\n",a*b);
            break;
            default:
            printf("Invalid choice");
        }
}