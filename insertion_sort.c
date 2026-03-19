#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void insertion_sort(int *arr, int n) {
    int i, j, key;
    
    for (i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;
        
        // Move elements greater than key one position ahead
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

// Helper function to create a copy of array for benchmarking
int* copy_array(int *arr, int n) {
    int *copy = malloc(n * sizeof(int));
    if (copy == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        exit(1);
    }
    memcpy(copy, arr, n * sizeof(int));
    return copy;
}