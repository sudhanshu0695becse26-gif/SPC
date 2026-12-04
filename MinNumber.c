#include <stdio.h>
int main () {
    int arr[] = {9,2,3,4,55,6,7,8};
    int n = sizeof(arr)/4;
    int min = arr[0];
    for(int i=1;i<n-1;i++){
        if(min>arr[i]) min = arr[i];
    }
    printf("%d ",min);
    return 0;
}