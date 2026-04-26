#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int i;

    srand(time(0));   // seed using current time

    for(i = 1; i <= 5; i++)
    {
        printf("%d\n", rand());
    }

    return 0;
}