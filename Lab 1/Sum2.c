// Sum using recursion  
#include<stdio.h>

int sum(int n) {
    if(n == 1){
        return 1;
    }
    else{
        return n+sum(n-1);
    }
}
void main(){
    int n;
    printf("Enter a Number : ");
    scanf("%d",&n);
    printf("Sum = %d",sum(n));
}