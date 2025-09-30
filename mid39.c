#include <stdio.h>

int main() {
    int num, sum = 0;

    // Prompt user for input
    printf("Enter a number: ");
    scanf("%d", &num);

    // Calculate the sum of digits using a for loop
    for (; num != 0; num /= 10) {
        sum += num % 10; // Extract the last digit and add to sum
    }

    // Display the result
    printf("Sum of digits: %d\n", sum);

    return 0;
}
