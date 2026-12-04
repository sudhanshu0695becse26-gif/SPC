#include <stdio.h>
int main () {
    int arr[] = {1,2,3,4,5,6,7,8,0,8,6,4,0,43,4,24,6,7};
    int n = sizeof(arr)/4;
    int sum = 0;
    for(int i=0;i<n;i++){
        sum += arr[i];
    }
    printf("%d ",sum);
    return 0;
}