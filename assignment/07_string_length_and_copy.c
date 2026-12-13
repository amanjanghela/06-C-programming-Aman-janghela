#include <stdio.h>
#include <string.h>

#define SIZE 200

int main(void) {
    char original[SIZE], copied[SIZE];

    printf("Enter a line of text: ");
    if (fgets(original, sizeof(original), stdin) == NULL)
        return 1;

    original[strcspn(original, "\n")] = '\0';

    strcpy(copied, original);

    printf("Length: %zu characters\n", strlen(original));
    printf("Copied string: %s\n", copied);

    return 0;
}
