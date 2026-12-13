#include <stdio.h>

int main(void) {
    float marks;

    printf("Enter marks out of 100: ");
    if (scanf("%f", &marks) != 1 || marks < 0 || marks > 100) {
        printf("Please enter valid marks from 0 to 100.\n");
        return 1;
    }

    /* Assumed grading scale because the assignment does not specify one. */
    if (marks >= 90)
        printf("Grade: A\n");
    else if (marks >= 80)
        printf("Grade: B\n");
    else if (marks >= 70)
        printf("Grade: C\n");
    else if (marks >= 60)
        printf("Grade: D\n");
    else if (marks >= 40)
        printf("Grade: E (Pass)\n");
    else
        printf("Grade: F (Fail)\n");

    return 0;
}

