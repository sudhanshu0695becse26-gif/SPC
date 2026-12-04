#include <stdio.h>
int main () {
    int arr[] = {1,3,24,34,2,4,5,9,6,43,7,5,67,8,33};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}