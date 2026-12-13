#include <stdio.h>

unsigned long long factorial(unsigned int number) {
    if (number <= 1)
        return 1;

    return number * factorial(number - 1);
}

int main(void) {
    int number;

    printf("Enter an integer from 0 to 20: ");
    if (scanf("%d", &number) != 1 || number < 0 || number > 20) {
        printf("Please enter a number from 0 to 20.\n");
        return 1;
    }

    printf("%d! = %llu\n", number, factorial((unsigned int)number));
    return 0;
}
