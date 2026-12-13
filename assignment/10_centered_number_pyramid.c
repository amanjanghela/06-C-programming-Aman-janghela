#include <stdio.h>

int main(void) {
    for (int row = 1; row <= 5; row++) {
        for (int space = 1; space <= 5 - row; space++)
            printf("  ");

        for (int number = row; number <= 2 * row - 1; number++)
            printf("%d ", number);

        for (int number = 2 * row - 2; number >= row; number--)
            printf("%d ", number);

        printf("\n");
    }

    return 0;
}
