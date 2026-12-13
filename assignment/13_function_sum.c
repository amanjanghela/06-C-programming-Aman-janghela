#include <stdio.h>

int sum(int first, int second) {
    return first + second;
}

int main(void) {
    int first, second;

    printf("Enter two integers: ");
    if (scanf("%d %d", &first, &second) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Sum: %d\n", sum(first, second));
    return 0;
}
