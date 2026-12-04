#include <stdio.h>
int main()
{
    int days,years,weeks,remainingDays;
    scanf("%d",&days);
    
    years = days/365;
    days = days % 365;
    
    weeks = days/7;
    remainingDays = days % 7;
    
    printf("%d %d %d",years,weeks,remainingDays);
    return 0;
}