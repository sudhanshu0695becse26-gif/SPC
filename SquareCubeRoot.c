#include <stdio.h>
#include <math.h>
int main () {
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);
    float s = sqrt(n);
    printf("Square root of %d is %.2f",n,s);
    float c = cbrt(n);
    printf("\nCube root of %d is %.2f",n,c);
    return 0;
}