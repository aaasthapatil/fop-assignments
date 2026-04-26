#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], temp[100];
    int choice, len, result;

    do
    {
        printf("\nMENU");
        printf("\n1. Find Length");
        printf("\n2. Copy String");
        printf("\n3. Concatenate Strings");
        printf("\n4. Compare Strings");
        printf("\n5. Reverse String");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%s", str1);

                len = strlen(str1);
                printf("Length of string = %d", len);
                break;

            case 2:
                printf("Enter a string: ");
                scanf("%s", str1);

                strcpy(temp, str1);
                printf("Copied string = %s", temp);
                break;

            case 3:
                printf("Enter first string: ");
                scanf("%s", str1);

                printf("Enter second string: ");
                scanf("%s", str2);

                strcat(str1, str2);
                printf("Concatenated string = %s", str1);
                break;

            case 4:
                printf("Enter first string: ");
                scanf("%s", str1);

                printf("Enter second string: ");
                scanf("%s", str2);

                result = strcmp(str1, str2);

                if(result == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");
                break;

            case 5:
                printf("Enter a string: ");
                scanf("%s", str1);

                strrev(str1);
                printf("Reversed string = %s", str1);
                break;

            case 6:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice");
        }

    } while(choice != 6);

    return 0;
}