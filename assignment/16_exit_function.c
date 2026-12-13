#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int number;

    printf("Enter a positive integer: ");
    if (scanf("%d", &number) != 1) {
        printf("Invalid input. Exiting.\n");
        exit(EXIT_FAILURE);
    }

    if (number <= 0) {
        printf("Number must be positive. Exiting the program.\n");
        exit(EXIT_FAILURE);
    }

    printf("You entered %d. Program completed normally.\n", number);
    return EXIT_SUCCESS;
}
