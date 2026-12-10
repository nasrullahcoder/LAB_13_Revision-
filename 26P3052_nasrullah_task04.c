#include <stdio.h>

int main()
{
    int choice, a, b;

    printf("1. Add\n");
    printf("2. Subtract\n");
    printf("3. Multiply\n");
    printf("4. Divide\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    switch (choice)
    {
        case 1:
            printf("Result = %d\n", a + b);
            break;

        case 2:
            printf("Result = %d\n", a - b);
            break;

        case 3:
            printf("Result = %d\n", a * b);
            break;

        case 4:
            if (b == 0)
                printf("Cannot divide by zero!\n");
            else
                printf("Result = %.2f\n", (float)a / b);
            break;

        default:
            printf("Invalid choice\n");
    }

    return 0;
}