#include <stdio.h>
int main () {
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);
    int sum = 0;
    while(n>0){
        int lastDigit = n%10;
        n/=10;// n = n/10;
        sum +=lastDigit;// sum = sum + lastDigit;
    }
    printf("Sum of digits: %d", sum);
    return 0;
}
//  n              ld            sum
//  123             4             0
//  123             3             4
//  12              2             7
//  1               1             9
//  0                             10