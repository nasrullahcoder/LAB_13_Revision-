#include <stdio.h>

int main()
{
    int choice, a, b, n, i;
    int count = 0;

    do
    {
        printf("\n1. Add\n");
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
                printf("Result = %d\n", a + b);
                count++;
                break;

            case 2:
                printf("Enter two numbers: ");
                scanf("%d %d", &a, &b);
                printf("Result = %d\n", a - b);
                count++;
                break;

            case 3:
                printf("Enter two numbers: ");
                scanf("%d %d", &a, &b);
                printf("Result = %d\n", a * b);
                count++;
                break;

            case 4:
                printf("Enter two numbers: ");
                scanf("%d %d", &a, &b);

                if (b == 0)
                    printf("Cannot divide by zero!\n");
                else
                {
                    printf("Result = %.2f\n", (float)a / b);
                    count++;
                }
                break;

            case 5:
                printf("Enter a number: ");
                scanf("%d", &n);

                for (i = 1; i <= 10; i++)
                    printf("%d x %d = %d\n", n, i, n * i);

                count++;
                break;

            case 6:
                printf("Enter a number: ");
                scanf("%d", &n);

                if (n % 2 == 0)
                    printf("%d is EVEN.\n", n);
                else
                    printf("%d is ODD.\n", n);

                count++;
                break;

            case 0:
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 0);

    printf("You did %d calculation(s) today.\n", count);

    return 0;
}