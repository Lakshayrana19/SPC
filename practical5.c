#include <stdio.h>

int isSorted(int arr[], int n) {
    if (n <= 1) return 1;                 // 0 or 1 element is always sorted
    if (arr[n - 2] > arr[n - 1]) return 0; // last pair out of order
    return isSorted(arr, n - 1);          // check the remaining prefix
}

int main() {
    int n;
    scanf("%d", &n);
    int arr[1000];
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    if (isSorted(arr, n)) printf("Sorted\n");
    else printf("Not Sorted\n");
    return 0;
}
