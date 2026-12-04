#include <stdio.h>
#include<limits.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n;
    int found=0;
    int first=INT_MIN;
    int second=INT_MIN;
    scanf("%d",&n);
    int a[n];
    for(int i=0; i<n; i++){
       scanf("%d",&a[i]);
       }
   for(int i=0;i<n;i++){
    if(a[i]>first){ 
        if(first!=INT_MIN){
            second=first;
            found=1;
        }
       first=a[i];
   }
     else if(a[i]<first && a[i]>second){
     second=a[i];
         found=1;
     }
   }
    if(found==1){
        printf("%d",second);
    }
    else{
        printf("-1");
    }
    return 0;
}
