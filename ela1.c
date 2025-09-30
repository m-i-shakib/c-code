#include<stdio.h>

int main() {
    int n, pos, value;
    scanf("%d", &n);
    int amr[n];
    
    for (int i = 0; i < n; i++) {
        scanf("%d", &amr[i]);
    }
    
    scanf("%d", &pos);
    scanf("%d", &value);
    amr[pos-1] = value;  // Fixed 'Pos' to 'pos' (case-sensitive)
    
    for (int i = 0; i < n; i++) {
        printf("%d ", amr[i]);  // Added space between numbers
    }
    
    return 0;  // Moved return 0 outside the loop
}