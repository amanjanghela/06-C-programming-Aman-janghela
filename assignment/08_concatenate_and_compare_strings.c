#include <stdio.h>
#include <string.h>

#define SIZE 200

int main(void) {
    char first[SIZE], second[SIZE], combined[SIZE * 2];

    printf("Enter the first string: ");
    fgets(first, sizeof(first), stdin);
    first[strcspn(first, "\n")] = '\0';

    printf("Enter the second string: ");
    fgets(second, sizeof(second), stdin);
    second[strcspn(second, "\n")] = '\0';

    strcpy(combined, first);
    strcat(combined, second);

    printf("Concatenated string: %s\n", combined);

    int result = strcmp(first, second);

    if (result == 0)
        printf("The strings are equal.\n");
    else if (result < 0)
        printf("The first string comes before the second alphabetically.\n");
    else
        printf("The first string comes after the second alphabetically.\n");

    return 0;
}
