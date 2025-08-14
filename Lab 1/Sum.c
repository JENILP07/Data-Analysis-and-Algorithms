// Sum of N
#include <stdio.h>

int main()
{
    int N;
    printf("Enter a number: ");
    scanf("%d", &N);
    int sum = 0;
    for(int i = 1 ; i<=N;i++){
        sum +=i;
    }
    printf("Sum = %d",sum);
    return 0;
}
