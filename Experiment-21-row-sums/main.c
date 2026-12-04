#include <stdio.h>

int main(void) {
    int r, c;

    if (scanf("%d %d", &r, &c) != 2) {
        return 0;
    }

    int a[r][c];

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < r; i++) {
        int sum = 0;
        for (int j = 0; j < c; j++) {
            sum += a[i][j];
        }
        printf("Row %d: %d\n", i + 1, sum);
    }

    return 0;
}
