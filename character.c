#include <stdio.h>
#include <limits.h>
int main () {
    signed char a = 'A';
    unsigned char b = 67;
    printf("The total bytes a character stores : %zu\n",sizeof(a));
    printf("The min range of a signed character is : %d and max is %d\n",SCHAR_MIN,SCHAR_MAX);
    printf("The character stored in b is %c", b);
}// %.2f for float for two decimal points and %.2lf for double, %zu for size_t, %p for pointer address, %d for integer, %c for character