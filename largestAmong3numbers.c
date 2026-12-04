#include <stdio.h>
int main () {
    int a,b,c;
    printf("Enter the value of a,b and c : ");
    scanf("%d %d %d",&a,&b,&c);
    // if(a>b && a>c){
    //     printf("a is largest");
    // }
    // else if(b>a && b>c){
    //     printf("b is largest");
    // }
    // else if(c>a && c>b){
    //     printf("c is largest");
    // }
    // By nested if else 
    if(a>b){
        if(a>c){
            printf("a is largest");
        }
        else printf("c is largest");
    }
    else if(b>a){
        if(b>c){
            printf("b is largest");
        }
        else printf("c is largest");
    }
    else if(a=b){
        if(c>b){
            printf("c is largest");
        }
        else printf("a and b are largest");
    }
    else if("")
    return 0;
}