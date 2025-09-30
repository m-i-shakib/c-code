#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int k,found=0;
    scanf("%d", &k);
    for (int i = 0; i < n; i++) {
        if (a[i] == k) {
            printf("Element %d found at position %d (index %d)\n", k, i + 1, i);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Element %d not found in the array.\n", k);
    }
    return 0;
}
