#include <stdio.h>

#define MAX_SIZE 100

int main(void) {
    int values[MAX_SIZE], count;

    printf("How many integers (1-%d)? ", MAX_SIZE);
    if (scanf("%d", &count) != 1 || count < 1 || count > MAX_SIZE) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d integers: ", count);
    for (int i = 0; i < count; i++) {
        if (scanf("%d", &values[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    int largest = values[0];
    int smallest = values[0];

    for (int i = 1; i < count; i++) {
        if (values[i] > largest) largest = values[i];
        if (values[i] < smallest) smallest = values[i];
    }

    printf("Largest: %d\n", largest);
    printf("Smallest: %d\n", smallest);

    return 0;
}
