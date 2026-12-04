#include <stdio.h>
int main () {
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);
    int r = 0;
    while(n>0){
        r = r * 10;//0 40
        r = r + (n%10);//4 
        n = n/10;//123 

        // int lastDigit = n%10;//4 3
        // n = n/10;//123 12
        // r = r * 10;//
        // r = r + lastDigit;//4
    }
    printf("Reversed number: %d\n", r);
    return 0;
}
//  n              ld             r
//  123             4             0
//  123             3             4
//  12              2             43
//  1               1             432
//  0                             4321