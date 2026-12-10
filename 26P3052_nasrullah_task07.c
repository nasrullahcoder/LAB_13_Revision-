#include <stdio.h>

int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}

float divide(int a, int b)
{
    return (float)a / b;
}

int isEven(int n)
{
    if (n % 2 == 0)
        return 1;
    else
        return 0;
}

void printTable(int n)
{
    int i;

    for (i = 1; i <= 10; i++)
    {
        printf("%d x %d = %d\n", n, i, n * i);
    }
}

int main()
{
    int choice, a, b, n;
    int count = 0;

    do
    {
        printf("\n=== Bilal's Shop Calculator ===\n");
        printf("1. Add\n");
        printf("2. Subtract\n");
        printf("3. Multiply\n");
        printf("4. Divide\n");
        printf("5. Table of a number\n");
        printf("6. Even or odd\n");
        printf("0. Exit\n");

        printf("Your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter two numbers: ");
                scanf("%d %d", &a, &b);
                printf("%d + %d = %d\n", a, b, add(a, b));
                count++;
                break;

            case 2:
                printf("Enter two numbers: ");
                scanf("%d %d", &a, &b);
                printf("%d - %d = %d\n", a, b, subtract(a, b));
                count++;
                break;

            case 3:
                printf("Enter two numbers: ");
                scanf("%d %d", &a, &b);
                printf("%d * %d = %d\n", a, b, multiply(a, b));
                count++;
                break;

            case 4:
                printf("Enter two numbers: ");
                scanf("%d %d", &a, &b);

                if (b == 0)
                    printf("Cannot divide by zero!\n");
                else
                {
                    printf("%d / %d = %.2f\n", a, b, divide(a, b));
                    count++;
                }
                break;

            case 5:
                printf("Enter a number: ");
                scanf("%d", &n);
                printTable(n);
                count++;
                break;

            case 6:
                printf("Enter a number: ");
                scanf("%d", &n);

                if (isEven(n))
                    printf("%d is EVEN.\n", n);
                else
                    printf("%d is ODD.\n", n);

                count++;
                break;

            case 0:
                break;

            default:
                printf("Invalid choice, try again.\n");
        }

    } while (choice != 0);

    printf("You did %d calculation(s) today. Allah Hafiz!\n", count);

    return 0;
}