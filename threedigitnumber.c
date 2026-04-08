#include<stdio.h>

int main(){
    int n;
    printf("Enter a number");
    scanf("%d",&n);
    if (n>99 && n<1000)

    {
        printf("Its a 3 digit number");
    }
    else
    {
        printf("Its not a 3 digit number");
    }

    return 0;
    
    
}