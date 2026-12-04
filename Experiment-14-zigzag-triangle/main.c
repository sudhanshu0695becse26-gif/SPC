#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    int num = 1;

    for (int row = 1; row <= n; row++) {
        int start = num;
        int end = num + row - 1;
        num = end + 1;

        if (row % 2 == 1) {
            for (int i = start; i <= end; i++) {
                printf("%d", i);
                if (i < end) {
                    printf(" ");
                }
            }
        } else {
            for (int i = end; i >= start; i--) {
                printf("%d", i);
                if (i > start) {
                    printf(" ");}}}
        printf("\n");
    }
    return 0;}
