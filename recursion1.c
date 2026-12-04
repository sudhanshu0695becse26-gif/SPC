#include<stdio.h>
//#include "g11_header.h"
#include<math.h>

#define PI 3.14
#define sum(a,b) ((a)+(b))
#define sub(a,b) ((a)-(b))

//int prod=1;
int factorial(int n){
    if(n==1 || n==0){
        return 1;
    }
    return n* factorial(n-1);
}
int main(){
    int num;
    printf("Enter the number to find factorial : ");
    scanf("%d",&num);
    printf("The factorial of a number is %d\n",factorial(num));

    int a,b;
    printf("Enter the number to perform subtraction : ");
    scanf("%d %d",&a,&b);
    printf("The subtract of two numbers is : %d\n",sub(a,b));
    printf("The sum of two numbers is : %d\n",sum(a,b));
    printf("The sqrt of a number is : %.3f\n",sqrt(2));
   // printf("The power of a number is :%d\n",pow(2,3));
    //printf("The floor and ceil of a number is :%Lf and %Lf\n",floor(4.6),ceil(4.8));

}
//  FEBONAKI SERIES -> 0(fix) 1(fix) 1 2 3 5 8 13 21 34 