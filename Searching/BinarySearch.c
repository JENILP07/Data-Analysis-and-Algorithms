//Binary Search
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 100000

int binarySearch(int arr[], int left, int right, int target) {
    if (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) {
            return mid;
        }
        if (arr[mid] < target) {
            return binarySearch(arr, mid + 1, right, target);
        }
        return binarySearch(arr, left, mid - 1, target);
    }
    return -1;
}

int main() {
    int arr[MAX];
    int target;
    FILE *fp;
    fp = fopen("Best.txt", "r");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    // Read integers from the file
    int n = 0;
    while (fscanf(fp, "%d", &arr[n]) != EOF && n < MAX) {
        n++;
    }
    fclose(fp);
    printf("Starting Binary Search on %d elements...\n", n);
    printf("Enter the target element: ");
    scanf("%d", &target);
    clock_t start = clock();
    int result = binarySearch(arr, 0, MAX - 1, target);
    clock_t end = clock();
    if (result == -1) {
        printf("Element not found in the array.\n");
    } else {
        printf("Element found at index %d.\n", result);
    }
    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("Time taken: %f seconds\n", time_taken);
    return 0;
}