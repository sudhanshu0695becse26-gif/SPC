#include <stdio.h>
int main () {
    int n;
    printf("Enter the marks : ");
    scanf("%d",&n);
    // alse write by && , logical and
    if(n>=90){
        printf("Grade A+");
    }
    else if (n>=80){
        printf("Grade A");
    }
    else if(n>=70){
        printf("Grade B+");
    }
    else if(n>=60){
        printf("Grade B");
    }
    else if(n>=50){
        printf("Grade C");
    }
    else if(n>=40){
        printf("Grade D");
    }
    else {
        printf("Fail");
    }
    return 0;
}