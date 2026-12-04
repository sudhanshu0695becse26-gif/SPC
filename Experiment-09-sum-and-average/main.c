#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int N;
    scanf("%d", &N);
    int marks[N];
    int sum = 0;
    for(int i = 0; i < N; i++){
        scanf("%d", &marks[i]);
        sum = sum + marks[i];
    }
    float avg = (float)sum / N;
    printf("%d\n", sum); // Added \n here to print the average on the next line
    printf("%.2f", avg);
    return 0;
}
