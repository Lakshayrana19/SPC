#include <stdio.h>

int isPrime(int n) {
    if (n < 2) return 0;
    if (n < 4) return 1;
    if (n % 2 == 0) return 0;
    for (int i = 3; (long long)i * i <= n; i += 2)
        if (n % i == 0) return 0;
    return 1;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    if (n <= 2 || n % 2 != 0) {
        printf("Invalid Input\n");
        return 0;
    }

    int count = 0;
    for (int p = 2; p <= n / 2; p++) {
        int q = n - p;
        if (isPrime(p) && isPrime(q)) {
            printf("%d = %d + %d\n", n, p, q);
            count++;
        }
    }
    printf("Total pairs: %d\n", count);
    return 0;
}
