#include <stdio.h>
int main () {
    int a;
    printf("Enter a : ");
    scanf("%d",&a);
    int b;
    printf("Enter b : ");
    scanf("%d",&b);              // with pointers
    
    int temp;// let a = 3 and b = 5
    temp = a;   // a = a + b; a = 3 + 5 = 8
    a = b;      // b = a - b; b = 8 - 5 = 3 
    b = temp;  //  a = a - b; a = 8 - 3 = 5
    printf("The value of a after swaping is : %d\n",a);
    printf("The value of b after swaping is : %d",b);
}