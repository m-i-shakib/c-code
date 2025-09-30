#include <stdio.h>

int main() {
    int num, firstDigit, lastDigit;
    
    // Input from user
    printf("Enter a number: ");
    scanf("%d", &num);

    // Get the last digit
    lastDigit = num % 10;

    // Find the first digit
    firstDigit = num;
    while (firstDigit >= 10) {
        firstDigit /= 10;
    }

    // Output the results
    printf("First digit: %d\n", firstDigit);
    printf("Last digit: %d\n", lastDigit);

    return 0;
}
