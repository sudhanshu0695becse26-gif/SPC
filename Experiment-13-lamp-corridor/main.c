#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    int count = 0;

    for (int temp = 1; temp <= n; temp++) {
        int presses = 0;

        /* Count how many students press this lamp */
        for (int student = 1; student <= n; student++) {
            if (temp % student == 0) {
                presses++;
            }
        }

        /* Odd number of presses means the lamp ends up ON */
        if (presses % 2 == 1) {
            if (count > 0) {
                printf(" ");
            }
            printf("%d", temp);
            count++;
        }
    }

    printf("\n%d\n", count);
    return 0;
}
