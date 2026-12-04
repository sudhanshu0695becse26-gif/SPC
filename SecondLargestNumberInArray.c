// #include <stdio.h>
// #include <limits.h>
// int main () {
//     int arr[] = {1,3,2,4,6};
//     int n = sizeof(arr)/4;
//     int max = INT_MIN;
//     for(int i=1;i<n;i++){
//         if(max<arr[i]) max = arr[i];
//     } 
//     printf("First Largest Number is %d\n",max);

//     int smax = INT_MIN;
//     for(int i=1;i<n;i++){
//         if(arr[i] != max && smax<arr[i]) smax = arr[i];
//     } 
//     printf("Second Largest Number is %d ",smax);
//     return 0;
// } 

#include <stdio.h>
#include <limits.h>
/* Include other headers as needed */
int main()
{ 
    int n;
    scanf("%d",&n);
    int arr[n];
    int max = INT_MIN;
    for(int i=0;i<n;i++){
        scanf("%d ",&arr[i]);
    }
    for(int i=0;i<n;i++){
        if(arr[i]>max) max = arr[i];
    }
    int smax = INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i] != max && arr[i]>smax) smax = arr[i];
    }
    if(smax == INT_MIN){
        printf("-1");
    }
    else {
        printf("%d",smax);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}