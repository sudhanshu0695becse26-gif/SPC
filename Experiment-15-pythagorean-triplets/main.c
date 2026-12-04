#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    int count = 0;

    for (int i = 1; i <= n; i++) {
        for (int j = i + 1; j <= n; j++) {
            for (int k = j + 1; k <= n; k++) {
                if (i * i + j * j == k * k) {
                    count++;
                }
            }
        }
    }

    printf("%d\n", count);
    return 0;
}
