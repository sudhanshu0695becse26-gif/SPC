#include <stdio.h>

long long sumOfDigits(long long n) {
    if (n == 0) {
        return 0;
    }
    return (n % 10) + sumOfDigits(n / 10);
}

long long digitalRoot(long long n) {
    if (n < 10) {
        return n;
    }
    return digitalRoot(sumOfDigits(n));
}

int main(void) {
    long long n;

    if (scanf("%lld", &n) != 1) {
        return 0;
    }
    long long digit_sum = sumOfDigits(n);
    long long root = digitalRoot(n);
    printf("%lld %lld\n", digit_sum, root);

    return 0;
}
