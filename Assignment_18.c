#include <stdio.h>

/* Function prototypes */
int len(char s[]);
void rev(char s[]);
int equal(char s1[], char s2[]);
int pal(char s[]);
int sub(char s1[], char s2[]);

int main()
{
    char s1[100], s2[100];

    printf("Enter first string: ");
    scanf("%s", s1);

    printf("Enter second string: ");
    scanf("%s", s2);

    printf("Length = %d\n", len(s1));

    printf("Reverse = ");
    rev(s1);
    printf("\n");

    if(equal(s1, s2))
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");

    if(pal(s1))
        printf("Palindrome\n");
    else
        printf("Not palindrome\n");

    if(sub(s1, s2))
        printf("Substring found\n");
    else
        printf("Substring not found\n");

    return 0;
}

/* Length */
int len(char s[])
{
    int i = 0;
    while(s[i] != '\0')
        i++;
    return i;
}

/* Reverse */
void rev(char s[])
{
    int i;
    int l = len(s);

    for(i = l - 1; i >= 0; i--)
        printf("%c", s[i]);
}

/* Equality */
int equal(char s1[], char s2[])
{
    int i = 0;

    while(s1[i] == s2[i])
    {
        if(s1[i] == '\0')
            return 1;
        i++;
    }
    return 0;
}

/* Palindrome */
int pal(char s[])
{
    int i;
    int l = len(s);

    for(i = 0; i < l / 2; i++)
    {
        if(s[i] != s[l - 1 - i])
            return 0;
    }
    return 1;
}

/* Substring */
int sub(char s1[], char s2[])
{
    int i, j;

    for(i = 0; s1[i] != '\0'; i++)
    {
        for(j = 0; s2[j] != '\0'; j++)
        {
            if(s1[i + j] != s2[j])
                break;
        }

        if(s2[j] == '\0')
            return 1;
    }
    return 0;
}