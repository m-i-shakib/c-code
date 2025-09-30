#include <stdio.h>

int main() {
    int totalDays, years, weeks, days;

    printf("Enter the total number of days: ");
    scanf("%d", &totalDays);

    years = totalDays / 365;          
    weeks = (totalDays % 365) / 7;     
    days = (totalDays % 365) % 7;     

    printf("%d days is equivalent to:\n", totalDays);
    printf("%d year(s), %d week(s), and %d day(s)\n", years, weeks, days);

    return 0;
}
