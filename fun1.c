#include<stdio.h>
int sum(int a, int b);
int main(){
    int a,b;
    printf("Enter 1st number: ");
    scanf("%d",&a);

    printf("Enter 2nd number: ");
    scanf("%d",&b);

    printf("\nThe sum of %d and %d is %d\n", a,b, sum(a,b));
    return 0;
}
int sum(int a, int b){
    return a+b;

}
