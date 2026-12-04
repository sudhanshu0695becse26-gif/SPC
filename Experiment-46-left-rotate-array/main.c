#include <stdio.h>

int main(void) {
    int n, k;
    int arr[100];

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &k);

    /* Rotating by N gives the original array, so reduce K modulo N */
    k = k % n;

    /* Print elements from index k to n-1, then 0 to k-1 */
    for (int i = k; i < n; i++) {
        printf("%d ", arr[i]);
    }
    for (int i = 0; i < k; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", arr[i]);
    }
    printf("\n");

    return 0;
}
