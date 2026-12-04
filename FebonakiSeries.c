#include <stdio.h>
int main () {
    int n;
    int a = 0,b = 1,c;
    printf("Enter The Value of n : ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        printf("%d\n",a);
        c = a + b;
        a = b;
        b = c;
    }
}
    