#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Partition function for quick sort
int partition(int *arr, int low, int high) {
    int pivot = arr[high]; // Choose last element as pivot
    int i = low - 1; // Index of smaller element
    
    for (int j = low; j < high; j++) {
        // If current element is smaller than or equal to pivot
        if (arr[j] <= pivot) {
            i++;
            // Swap elements
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    
    // Place pivot in correct position
    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;
    
    return i + 1;
}

void quick_sort(int *arr, int low, int high) {
    if (low < high) {
        // Partition index
        int pi = partition(arr, low, high);
        
        // Recursively sort elements before and after partition
        quick_sort(arr, low, pi - 1);
        quick_sort(arr, pi + 1, high);
    }
}

// Wrapper function for easier usage
void quick_sort_wrapper(int *arr, int n) {
    if (n > 1) {
        quick_sort(arr, 0, n - 1);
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