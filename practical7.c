#include <stdio.h>

int main(void) {
    int R, C;
    int a[10][10];

    if (scanf("%d %d", &R, &C) != 2) return 1;

    for (int i = 0; i < R; i++)
        for (int j = 0; j < C; j++)
            scanf("%d", &a[i][j]);

    for (int j = 0; j < C; j++) {
        for (int i = 0; i < R; i++) {
            if (i > 0) printf(" ");
            printf("%d", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
