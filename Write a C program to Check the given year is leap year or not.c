#include <stdio.h>

int main()
{
    int year;

    printf("26P61A05X9 Enter a year: ");
    scanf("%d", &year);

    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
    {
        printf("%d is a Leap year", year);
    }
    else
    {
        printf("%d is Not a leap year", year);
    }

    return 0;
}
