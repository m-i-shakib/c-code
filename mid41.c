#include <stdio.h>

int main() {
    int rows, i, j;

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    // Generate the triangle pattern
    for (i = 1; i <= rows; i++) {
        for (j = i; j <= 1; j--) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
