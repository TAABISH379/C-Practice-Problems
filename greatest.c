#include<stdio.h>

int main(){
    int x;
    int y;
    int z;
    printf("Enter 3 numbers");
    scanf("%d %d %d", &x,&y,&z);

    if (x>y && x>z)
    {
        printf("The gratest number is %d",x);
    }
    if (y>x && y>z)
    {
        printf("The greatest number is %d",y);
    }
    if (z>x && z>y)
    {
        printf("The gretest number is %d",z);
    }

        return 0;
    
}