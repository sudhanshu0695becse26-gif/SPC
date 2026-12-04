#include <stdio.h>

int main(void) {
    int n;

    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int a[10][10];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    int primary_sum = 0;
    int secondary_sum = 0;

    for (int i = 0; i < n; i++) {
        primary_sum += a[i][i];
        secondary_sum += a[i][n - 1 - i];
    }

    printf("%d\n", primary_sum);
    printf("%d\n", secondary_sum);

    return 0;
}
