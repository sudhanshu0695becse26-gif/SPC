#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int a = 1;
    int start;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            if(i%2==0){
                start = (i==j);
                printf("%d ",a);
            }
            else {
            printf("%d ",a);
            a++;
           }
        }
        printf("\n");
    }

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}