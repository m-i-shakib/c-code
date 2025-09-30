#include <stdio.h>

int main() {
    int n,m, i, k;
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    scanf("%d", &m);
    int b[m];
    for (i = 0; i <m; i++) {
        scanf("%d", &b[i]);
    }
    int merge[100];
    for (i = 0; i < n; i++) {
        merge[i] = a[i];
    }
    for (k = 0; k < m; k++) {
        merge[i] = b[k];
        i++;
    }
    for (k = 0; k < n + m; k++) {
        printf("%d ", merge[k]);
    }

    return 0;
}
