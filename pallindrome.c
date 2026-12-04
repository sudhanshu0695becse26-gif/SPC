#include <stdio.h>
int main () {
    int n,reverse = 0;
    printf("Enter the number : ");
    scanf("%d",&n);

    int original = n;
    while(n>0){
        int digit = n%10;
        reverse = reverse*10+digit;
        n = n/10;
    }
    if(reverse == original){
        printf("Pallindrome");
    }
    else {
        printf("Not Pallindrome");
    }


}