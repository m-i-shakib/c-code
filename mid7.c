#include <stdio.h>
#include<math.h>
int main() {
    float centimeters, meters, kilometers;

    printf("Enter length in centimeters: ");
    scanf("%f", &centimeters);

    meters = centimeters / 100;       
    kilometers = centimeters / 100000; 

    printf("Length in meters: %.2f m\n", meters);
    printf("Length in kilometers: %.5f km\n", kilometers);

    return 0;
}
