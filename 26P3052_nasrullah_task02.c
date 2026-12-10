#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);

    if (b != 0)
    {
        printf("%d / %d = %.2f\n", a, b, (float)a / b);
        printf("%d %% %d = %d\n", a, b, a % b);
    }
    else
    {
        printf("Division and remainder are not possible.\n");
    }

    return 0;
}