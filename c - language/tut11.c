#include <stdio.h>

int main()
{

    int age, marks;
    printf("enter your age\n");
    scanf("%d", &age);

    switch (age)
    {
    case 3:
        printf("the age is 3");
        break;

        switch (marks)
        {
        case 45:
            printf(" your marks is 45");
            break;

        default:
            break;
        }

    case 13:
        printf("the age is 13");
        break;

        printf("the age is 23");
        break;

    default:

        printf("age is not 3,13,23");
        break;
    }

    return 0;
}
