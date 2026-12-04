#include <stdio.h>

int main(void) {
    long long balance;
    int num_tx;

    if (scanf("%lld %d", &balance, &num_tx) != 2) {
        return 0;
    }

    long long total_withdrawn = 0;
    int consecutive_failed = 0;
    int success_count = 0;
    int failed_count = 0;
    int ignored_count = 0;
    int locked = 0; /* 0 = unlocked, 1 = permanently locked */

    for (int i = 0; i < num_tx; i++) {
        char type;
        long long amount;

        if (scanf(" %c %lld", &type, &amount) != 2) {
            break;
        }

        if (locked) {
            ignored_count++;
            continue;
        }

        if (type == 'D') {
            balance += amount;
            success_count++;
            consecutive_failed = 0;
        } else if (type == 'W') {
            if (amount <= balance) {
                balance -= amount;
                total_withdrawn += amount;
                success_count++;
                consecutive_failed = 0;
            } else {
                failed_count++;
                consecutive_failed++;

                if (consecutive_failed >= 3) {
                    locked = 1;
                }
            }
        }
    }

    printf("Final Balance: %lld\n", balance);
    printf("Total Withdrawn: %lld\n", total_withdrawn);
    printf("Successful: %d\n", success_count);
    printf("Failed: %d\n", failed_count);
    printf("Ignored: %d\n", ignored_count);
    printf("Status: %s\n", locked ? "LOCKED" : "UNLOCKED");

    return 0;
}
