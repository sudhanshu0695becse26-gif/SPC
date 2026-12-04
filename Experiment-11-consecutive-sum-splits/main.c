#include <stdio.h>

int main(void) {
    int n;

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int count = 0;

    /* Try every possible starting positive integer 'start' */
    for (int start = 1; start < n; start++) {
        int sum = start;

        /* Add consecutive integers up to 'end' while sum is less than n */
        for (int end = start + 1; sum < n; end++) {
            sum += end;

            if (sum == n) {
                /* Print the consecutive numbers from start to end */
                for (int x = start; x <= end; x++) {
                    if (x > start) {
                        printf(" ");
                    }
                    printf("%d", x);
                }
                printf("\n");
                count++;
                break;
            }
        }
    }

    printf("%d\n", count);

    return 0;
}
