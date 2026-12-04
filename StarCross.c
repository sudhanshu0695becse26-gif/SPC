#include <stdio.h>
int main() {
    int n;
    printf("Enter the Number: ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
      for(int j=1;j<=n;j++){
          if(i==j || i+j==n+1){
              printf("*");
            }
          else {
              printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
/*
#include <stdio.h>

int main() {
    int N,a;
    printf("Enter the number: ");
    scanf("%d",&N);
    for (int i = 0; i < N; i++) {
        if (i > N - 1 - i) {
            a = i;
        } else {
            a = N - 1 - i;
        }
        for (int j = 0; j <= a; j++) {
            if (j == i || j == N - 1 - i) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
*/

// #include <stdio.h>
// int main() {
//     int n;
//     int mid=n/2 + 1;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//       for(int j=1;j<=n;j++){
//         if(i==j || (i+j)==n+1){
//             printf("*");
//         }
//           else {
//               if((i==mid+1 && j>mid+1) || j<=mid +1){
//               printf(" ");
              
//            }
//       }
//         printf("\n");
//     }
// }

// }