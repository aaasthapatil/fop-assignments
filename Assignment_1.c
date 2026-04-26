#include <stdio.h>

int main() {
int yr;
    printf("Enter the year\n");
    scanf("%d",&yr);
    if((yr%400==0)||(yr%4==0 && yr%100!=0))
        printf("It is a leap year\n");
    else
        printf("It is not a leap year\n");
    return 0;
}