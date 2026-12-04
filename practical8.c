#include <stdio.h>

int main(void) {
    int n;
    int a[10][10];
    int primary = 0, secondary = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        primary += a[i][i];
        secondary += a[i][n - 1 - i];
    }

    printf("%d\n%d\n", primary, secondary);
    return 0;
}
