#include <stdio.h>

int main() {
    int a, fast, last;
   printf("Enter any number: ");
    scanf("%d", &a);

    last = a % 10;
    fast=a;
    for (; fast >= 10; fast /= 10) {

    }
    printf("First digit = %d\n", fast);
    printf("Last digit = %d\n", last);
    printf("Sum of two digits:%d",fast+last);
}
