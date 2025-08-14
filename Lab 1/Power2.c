#include<stdio.h>

int power(int a, int b){
    if(b == 0){
        return 1;
    }else{
        return a*power(a,b-1);
    }
}
void main(){
    int a ,b;
    printf("Enter the first number: ");
    scanf("%d",&a);
    printf("Enter the second number: ");
    scanf("%d",&b);
    printf("Power = %d\n",power(a,b));
}