#include <stdio.h>

void swap_by_value(int first, int second) {
    int temporary = first;
    first = second;
    second = temporary;

    printf("Inside call-by-value function: %d %d\n", first, second);
}

void swap_using_pointers(int *first, int *second) {
    int temporary = *first;
    *first = *second;
    *second = temporary;
}

int main(void) {
    int a, b;

    printf("Enter two integers: ");
    if (scanf("%d %d", &a, &b) != 2)
        return 1;

    printf("Original values: a=%d, b=%d\n", a, b);

    swap_by_value(a, b);
    printf("After call by value: a=%d, b=%d (unchanged)\n", a, b);

    swap_using_pointers(&a, &b);
    printf("After pointer-based swap: a=%d, b=%d\n", a, b);

    return 0;
}
