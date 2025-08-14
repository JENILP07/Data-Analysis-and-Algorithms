//Selection Sort Implementation 
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 100000  

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        int minIndex = i;
        int value = arr[i];
        int j = i - 1;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < value) {
                minIndex = j;
                value = arr[j];
            }
        }
        arr[minIndex] = arr[i];
        arr[i] = value;
    }
}

int main() {
    FILE *fp;
    int arr[MAX];
    int n = 0;
    // Choose which file to use:
    // fp = fopen("Best.txt", "r");
    // fp = fopen("Average.txt", "r");
    fp = fopen("Worst.txt", "r");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    // Read integers from the file
    while (fscanf(fp, "%d", &arr[n]) != EOF && n < MAX) {
        n++;
    }
    fclose(fp);
    printf("Starting Selection Sort on %d elements...\n", n);
    clock_t start = clock();
    selectionSort(arr, n);
    clock_t end = clock();
    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("Sorting completed.\n");
    printf("Time taken: %f seconds\n", time_taken);
    return 0;
}
