#include <stdio.h>
void factorial(int n){
    int fact = 1;
    for(int i=1;i<=n;i++){
        fact *= i;
    }
    printf("The factorial of a number is %d",fact);
}
int main () {
    int n;
    scanf("%d",&n);
    factorial(n);
    return 0;
}