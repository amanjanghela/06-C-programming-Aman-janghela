#include <stdio.h>
#include <string.h>

struct Student {
    char name[100];
    int roll_number;
    float marks;
};

int main(void) {
    struct Student student;

    printf("Enter student name: ");
    fgets(student.name, sizeof(student.name), stdin);
    student.name[strcspn(student.name, "\n")] = '\0';

    printf("Enter roll number and marks: ");
    if (scanf("%d %f", &student.roll_number, &student.marks) != 2)
        return 1;

    printf("\nStudent details\n");
    printf("Name: %s\n", student.name);
    printf("Roll number: %d\n", student.roll_number);
    printf("Marks: %.2f\n", student.marks);

    return 0;
}
