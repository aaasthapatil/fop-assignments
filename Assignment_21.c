#include <stdio.h>

int main()
{
    FILE *source, *destination;
    char ch;
    char src_name[50], dest_name[50];

    // Input file names
    printf("Enter source file name: ");
    scanf("%s", src_name);

    printf("Enter destination file name: ");
    scanf("%s", dest_name);

    // Open source file in read mode
    source = fopen(src_name, "r");

    if (source == NULL)
    {
        printf("Source file cannot be opened.\n");
    }
    else
    {
        // Open destination file in write mode
        destination = fopen(dest_name, "w");

        // Copy character by character
        ch = fgetc(source);
        while (ch != EOF)
        {
            fputc(ch, destination);
            ch = fgetc(source);
        }

        printf("File copied successfully.\n");

        // Close files
        fclose(source);
        fclose(destination);
    }

    return 0;
}