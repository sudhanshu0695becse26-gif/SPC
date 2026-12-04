#include <stdio.h>

int main(void) {
    int l, r;
    scanf("%d %d", &l, &r);

    int found = 0;

    for (int i = l; i <= r; i++) {
        int n = i;

        /* Repeat until n reaches 1 (happy) or 4 (not happy) */
        while (n != 1 && n != 4) {
            int sum = 0;
            while (n > 0) {
                int rem = n % 10;
                sum = sum + (rem * rem);
                n = n / 10;
            }
            n = sum;
        }

        if (n == 1) {
            if (found == 1) {
                printf(" ");
            }
            printf("%d", i);
            found = 1;
        }
    }

    if (found == 0) {
        printf("-1");
    }
    printf("\n");
 return 0;
}
