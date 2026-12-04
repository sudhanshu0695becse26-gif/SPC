#include <stdio.h>
#include <math.h>
int main () {
    float a;// int also
    printf("Enter the number: ");
    scanf("%f",&a);
    int b;
    printf("Enter the number: ");
    scanf("%d",&b);
    float p = pow(a,b);// can be int 
    printf("%f raised to the power %d is %f", a, b, p);
    return 0;
}