#include <stdio.h>
#include <string.h>

union Data {
    int whole_number;
    float decimal_number;
    char text[20];
};

int main(void) {
    union Data data;

    data.whole_number = 42;
    printf("Integer member: %d\n", data.whole_number);

    data.decimal_number = 3.14f;
    printf("Float member: %.2f\n", data.decimal_number);

    strcpy(data.text, "Hello");
    printf("Text member: %s\n", data.text);

    printf("Size of union: %zu bytes\n", sizeof(data));
    printf("Union members share the same memory.\n");

    return 0;
}
