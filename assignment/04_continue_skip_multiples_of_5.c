#include <stdio.h>

int main(void) {
    for (int number = 1; number <= 50; number++) {
        if (number % 5 == 0)
            continue;

        printf("%d ", number);
    }

    printf("\n");
    return 0;
}
