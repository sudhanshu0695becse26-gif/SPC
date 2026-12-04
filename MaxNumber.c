#include <stdio.h>
int main () {
    int arr[] = {1,3,2,4,6};
    int n = sizeof(arr)/4;
    int max = arr[0];
    for(int i=1;i<n;i++){
        if(max<arr[i]) max = arr[i];
    } 
    printf("%d ",max);
    return 0;
}