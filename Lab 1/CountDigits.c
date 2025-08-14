#include <stdio.h>

// ...existing code...
int main(){
    printf("Enter a Number : ");
    int a = 0;
    scanf("%d", &a);
    int count = 0;
    while (a != 0) 
    {
        a = a / 10;
        count++;
    }
    printf("No of Digits  = %d",count);
    return 0;
}