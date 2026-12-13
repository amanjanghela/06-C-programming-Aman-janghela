#include <stdio.h>

#define MAX 10

int main(void) {
    int first[MAX][MAX], second[MAX][MAX], sum[MAX][MAX];
    int rows, columns;

    printf("Enter rows and columns (1-%d): ", MAX);
    if (scanf("%d %d", &rows, &columns) != 2 ||
        rows < 1 || rows > MAX || columns < 1 || columns > MAX) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    printf("Enter the first matrix values:\n");
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < columns; j++)
            scanf("%d", &first[i][j]);

    printf("Enter the second matrix values:\n");
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < columns; j++)
            scanf("%d", &second[i][j]);

    printf("Sum of the matrices:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            sum[i][j] = first[i][j] + second[i][j];
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
