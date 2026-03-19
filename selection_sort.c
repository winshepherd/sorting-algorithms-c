#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void selection_sort(int *arr, int n) {
    int i, j, min_idx, temp;
    
    for (i = 0; i < n - 1; i++) {
        // Find minimum element in remaining unsorted array
        min_idx = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        
        // Swap the found minimum element with the first element
        if (min_idx != i) {
            temp = arr[i];
            arr[i] = arr[min_idx];
            arr[min_idx] = temp;
        }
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