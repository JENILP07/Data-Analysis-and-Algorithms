// Bubble Sort Implementation


#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 100000  

void bubbleSort(int arr[], int n) {
    for(int i = 0 ; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                // Swap arr[j] and arr[j + 1]
                int temp = arr[j];  
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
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
    printf("Starting Bubble Sort on %d elements...\n", n);
    clock_t start = clock();
    bubbleSort(arr, n);
    clock_t end = clock();
    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("Sorting completed.\n");
    printf("Time taken: %f seconds\n", time_taken);
    return 0;
}
