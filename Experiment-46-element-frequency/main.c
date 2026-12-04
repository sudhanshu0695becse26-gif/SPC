#include <stdio.h>

int main(void) {
    int n, arr[1000];
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        /* Check if arr[i] appeared before index i */
        int before = 0;
        for (int k = 0; k < i; k++) {
            if (arr[k] == arr[i]) {
                before = 1;
                break;
            }
        }
        if (before) {
            continue;
        }

        /* Count total occurrences of arr[i] */
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }

        printf("%d %d\n", arr[i], count);
    }

    return 0;
}
