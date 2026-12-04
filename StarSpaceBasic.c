#include <stdio.h>
int main () {
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int k=1;k<=i-1;k++){
            printf(" ");
        }
        for(int j=i;j<=n;j++){ // for(int j=n;j>=i;j--)
        printf("*");
    }
    printf("\n");
  }
  return 0;
}
/*
****
 ***
  **
   *
*/