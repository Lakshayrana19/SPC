#include <stdio.h>

int main(void) {
    int R, C;
    int a[10][10];

    if (scanf("%d %d", &R, &C) != 2) return 0;
    for (int i = 0; i < R; i++)
        for (int j = 0; j < C; j++)
            scanf("%d", &a[i][j]);

    int top = 0, bottom = R - 1, left = 0, right = C - 1;
    int first = 1;

    while (top <= bottom && left <= right) {
        /* top row, left to right */
        for (int j = left; j <= right; j++) {
            if (!first) printf(" ");
            printf("%d", a[top][j]);
            first = 0;
        }
        top++;

        /* right column, top to bottom */
        for (int i = top; i <= bottom; i++)
            printf(" %d", a[i][right]);
        right--;

        /* bottom row, right to left (only if a row remains) */
        if (top <= bottom) {
            for (int j = right; j >= left; j--)
                printf(" %d", a[bottom][j]);
            bottom--;
        }

        /* left column, bottom to top (only if a column remains) */
        if (left <= right) {
            for (int i = bottom; i >= top; i--)
                printf(" %d", a[i][left]);
            left++;
        }
    }
    printf("\n");
    return 0;
}
