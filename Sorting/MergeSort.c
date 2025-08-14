// Merge Sort Implementation
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 100000  

void merge(int arr[], int left, int mid, int right) {
    int i, j, k;
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int L[n1], R[n2];

    for (i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    i = 0;
    j = 0;
   for(k = 0 ; k < (n1+n2) ; k++){
    if(L[i]<=R[j]){
        arr[k]=L[i];
        i++;
    }
    else{
        arr[k]=R[j];
        j++;
    }
   }
}
 void mergeSort(int arr[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr, left, mid, right);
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
    printf("Starting Merge Sort on %d elements...\n", n);
    clock_t start = clock();
    mergeSort(arr, 0, n - 1);
    clock_t end = clock();
    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("Sorting completed.\n");
    printf("Time taken: %f seconds\n", time_taken);
    return 0;
}