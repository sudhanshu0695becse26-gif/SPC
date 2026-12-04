#include <stdio.h>
int add(int x, int y){
    return x+y;
} 
int subtract(int x,int y){
    return x-y;
}
int multiply(int x,int y){
    return x*y; 
}
int modulus(int x,int y){
    return x%y;
}
int div(int x,int y){
    if(y==0){
        scanf("%d",&y);
    }
    return x/y;
}
int main () {
    int a,b;
    int choice=1;
    while(choice!=6){
    printf("1. Adition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Modulus\n");

    printf("Enter the choice : ");
    scanf("%d",&choice);

    switch(choice){
        case 1:
        printf("Enter two numbers : ");
        scanf("%d %d",&a,&b);
        printf("The sum of two number is : %d\n",add(a,b));
        break;

        case 2:
        printf("Enter two numbers : ");
        scanf("%d %d",&a,&b);
        printf("The subtraction of two number is : %d\n",subtract(a,b));
        break;

        case 3:
        printf("Enter two numbers : ");
        scanf("%d %d",&a,&b);
        printf("The multiplication of two number is : %d\n",multiply(a,b));
        break;

        case 4:
        printf("Enter two numbers : ");
        scanf("%d %d",&a,&b);
        printf("The division of two number is : %d\n",div(a,b));
        break;

        case 5:
        printf("Enter two numbers : ");
        scanf("%d %d",&a,&b);
        printf("The modulus of two number is : %d\n",modulus(a,b));
        
        default:
        printf("Wrong input\n");
    }
    }

    // printf("Enter the value of a : ");
    // scanf("%d",&a);
    // printf("Enter the value of b : ");
    // scanf("%d",&b);
    // printf("The sum of a and b is : %d\n",add(a,b));
    // printf("The difference of a and b is : %d\n",subtract(a,b));
    // printf("The multiplication of a and b is : %d\n",multiply(a,b));
    // printf("The modulus of a and b is : %d\n",modulus(a,b));
    // printf("The division of a and b is : %d",div(a,b));
}
