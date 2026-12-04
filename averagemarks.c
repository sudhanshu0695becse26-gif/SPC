//taking input for average marks
#include <stdio.h>
int main() {
    int a;
    printf("Enter the number ;");
    scanf("%d",&a);

    int first = a/100;
    int second = (a/10)%10;
    int third = a%10;
    printf("The first digit is : %d\n",first);
    printf("The second digit is : %d\n",second);
    printf("The third digit is : %d\n",third);
    /*float a,b,c,d,e;
    printf("Enter the first subject marks : ");
    scanf("%f",&a);
    printf("Enter the second subject marks : ");
    scanf("%f",&b);
    printf("Enter the third subject marks : ");
    scanf("%f",&c);
    printf("Enter the fourth subject marks : ");
    scanf("%f",&d);
    printf("Enter the fifth subject marks : ");
    scanf("%f",&e);
    float average = (a +b +c +d + e) / 5.0;
    printf("the average of 5 subjects is : %.2f",average);
    return 0;*/
}
// 