#include <stdio.h>

int main(void) {
    double first, second;
    char operation;

    printf("Enter an operation (+, -, *, /): ");
    scanf(" %c", &operation);

    printf("Enter two numbers: ");
    if (scanf("%lf %lf", &first, &second) != 2) {
        printf("Invalid numbers.\n");
        return 1;
    }

    switch (operation) {
        case '+':
            printf("Result: %.2f\n", first + second);
            break;
        case '-':
            printf("Result: %.2f\n", first - second);
            break;
        case '*':
            printf("Result: %.2f\n", first * second);
            break;
        case '/':
            if (second == 0)
                printf("Cannot divide by zero.\n");
            else
                printf("Result: %.2f\n", first / second);
            break;
        default:
            printf("Invalid operation.\n");
    }

    return 0;
}
