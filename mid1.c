#include <stdio.h>

int main() {
    int i;
    float f;
    double d;
    char c;
    long l;
    printf("Enter an integer: ");
    scanf("%d", &i);
    printf("Enter a floating-point number: ");
    scanf("%f", &f);
    printf("Enter a double-precision floating-point number: ");
    scanf("%lf", &d);
    printf("Enter a character: ");
    scanf(" %c", &c);
    printf("Enter a long integer: ");
    scanf("%ld", &l);
    printf("Integer: %d\n", i);
    printf("Float: %.2f\n", f);
    printf("Double: %.2lf\n", d);
    printf("Character: %c\n", c);
    printf("Long Integer: %ld\n", l);
    return 0;
}
