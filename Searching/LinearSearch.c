//Linear search in an array
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 1000000
#define MAX_ARRAY_SIZE 1000000
int arr[MAX_ARRAY_SIZE];
int n = 0;
int main()
{
    int i;
    int target = 1000000; 
    for (i = 0; i < MAX_ARRAY_SIZE; i++) {
        arr[i] = i+1; 
    }   
    n = MAX_ARRAY_SIZE; 
    clock_t start = clock();
    printf("Starting linear search for element %d...\n", target);
    for (i = 0; i < n; i++) {
        if (arr[i] == target) {
            printf("Element %d found at index %d\n", target, i);
            break;
        }
    }
    clock_t end = clock();
    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;
    if (i == n) {
        printf("Element %d not found in the array\n", target);
    }
    printf("Time taken for linear search: %f seconds\n", time_taken);
    return 0;
}