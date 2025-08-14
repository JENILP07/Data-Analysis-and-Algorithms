// Making files to apply sorting algorithms

#include<stdio.h>
#include<stdlib.h>

#define SIZE 1000000

int main(){ 
    int i;
    FILE *f1, *f2, *f3;
    f1 = fopen("Best5.txt", "w");
    f2 = fopen("Average5.txt", "w");
    f3 = fopen("Worst5.txt", "w");
    for(i = 0; i < SIZE; i++) {
        fprintf(f1, "%d\n", i ); // Best case: sorted order
    }
    for(i = 0; i < SIZE; i++) {
        fprintf(f2, "%d\n", rand() ); // Average case: random order
    }
    for(i = SIZE - 1; i >= 0 ; i--) {
        fprintf(f3, "%d\n", i ); // Worst case: reverse order
    }
    fclose(f1);
    fclose(f2);
    fclose(f3);
    printf("Files created successfully.\n");
    return 0;
}