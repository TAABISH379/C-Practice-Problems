#include<stdio.h>

int main(){
    int s;

    printf("Enter score",&s);
    scanf("%d");
    if (s>=90 && s<=100)
    {
        printf("Grade A");
    }
    else if (s>=80 && s<=89)
    {
        printf("Grade B");
    }
    else if (s>=70 && s<=79)
    {
        printf("Grade C");
    }
    else if (s>=60 && s<=69)
    {
        printf("Grade D");
    }

    else{
        printf("Grade F");
    }
    
    
    
    
    
}