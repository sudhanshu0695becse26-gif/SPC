#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n,temp,digit;
    int sum=0;
    scanf("%d",&n);
    temp=n;
    while(temp>0){
        digit=temp%10;
         int fact=1;
    for(int i=1;i<=digit;i++){
        fact=fact*i;
    }
           sum=sum +fact;
        temp=temp/10;
    }
    if(sum==n){
        printf("Strong"); 
    }
    else{
        printf("Not Strong");
    }
    return 0;
}
