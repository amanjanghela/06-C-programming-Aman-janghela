#include <stdio.h>

int main(void) {
    for (int number = 1; number <= 100; number++) {
        if (number == 50)
            break;

        printf("%d ", number);
    }

    printf("\nLoop stopped when it reached 50.\n");
    return 0;
}
