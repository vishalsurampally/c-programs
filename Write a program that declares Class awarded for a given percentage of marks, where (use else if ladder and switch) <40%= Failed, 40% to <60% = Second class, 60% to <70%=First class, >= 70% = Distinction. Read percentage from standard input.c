#include <stdio.h>

int main()
{
    int percentage, category;

    printf("Enter percentage: ");
    scanf("%d", &percentage);

    if (percentage < 40)
        category = 1;
    else if (percentage < 60)
        category = 2;
    else if (percentage < 70)
        category = 3;
    else
        category = 4;

    switch (category)
    {
        case 1:
            printf("Class: Failed");
            break;

        case 2:
            printf("Class: Second Class");
            break;

        case 3:
            printf("Class: First Class");
            break;

        case 4:
            printf("Class: Distinction");
            break;

        default:
            printf("Invalid category");
    }

    return 0;
}
