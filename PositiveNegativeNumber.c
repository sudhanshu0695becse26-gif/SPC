// jump statement goto (break,continue), decision if else if else, nested if , pattern printing
//for(int i=1;++i<=n;i++).   in CAT 2
#include <stdio.h>
int main() {
    int n;
    printf("Enter the value of n : ");
    scanf("%d",&n);
    if(n>0){
        printf("The Number is Positive");
    }
    else if(n==0){
        printf("Number is Zero");
    }
    else{
        printf("The Number is Negative");
    }
    return 0;
}